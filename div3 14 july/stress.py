import subprocess
import random
import sys

# --- CONFIGURATION ---
CPP_EXECUTABLE = 'solution.exe' # Change to 'solution.exe' if on Windows
NUM_TESTS = 500
MAX_N = 100
MAX_VAL = 1000

primes = [2, 3, 5, 7, 11, 13, 17, 19, 23, 29, 31, 37, 41, 43, 47]

def mex_p(path_values):
    for p in primes:
        if any(v % p != 0 for v in path_values):
            return p
    return primes[-1]

def brute_force(n, edges, a):
    # Build adjacency list
    adj = {i: [] for i in range(1, n + 1)}
    for u, v in edges:
        adj[u].append(v)
        adj[v].append(u)

    ans = [0] * (n + 1)
    
    # Run DFS from every node to find paths
    for u in range(1, n + 1):
        total = 0
        stack = [(u, -1, [a[u]])]
        
        while stack:
            curr, parent, path = stack.pop()
            total += mex_p(path)
            
            for neighbor in adj[curr]:
                if neighbor != parent:
                    stack.append((neighbor, curr, path + [a[neighbor]]))
        ans[u] = total
        
    return ans[1:]

def generate_test_case():
    n = random.randint(2, MAX_N)
    edges = []
    # Generate a random tree
    for i in range(2, n + 1):
        parent = random.randint(1, i - 1)
        edges.append((parent, i))
    
    a = [0] + [random.randint(1, MAX_VAL) for _ in range(n)]
    return n, edges, a

def run_cpp_solution(n, edges, a):
    # Format input for C++
    input_data = f"1\n{n}\n"
    for u, v in edges:
        input_data += f"{u} {v}\n"
    input_data += " ".join(map(str, a[1:])) + "\n"
    
    try:
        process = subprocess.run(
            [CPP_EXECUTABLE],
            input=input_data,
            text=True,
            capture_output=True,
            timeout=2 
        )
        # Parse output
        out = process.stdout.strip().split()
        return [int(x) for x in out]
    except Exception as e:
        print(f"Execution error: {e}")
        return []

# --- STRESS TEST LOOP ---
print("Starting Stress Test...")
for test_idx in range(1, NUM_TESTS + 1):
    n, edges, a = generate_test_case()
    
    brute_ans = brute_force(n, edges, a)
    cpp_ans = run_cpp_solution(n, edges, a)
    
    if brute_ans != cpp_ans:
        print(f"\n❌ TEST CASE FAILED (Test #{test_idx})")
        print("--- INPUT ---")
        print(f"1\n{n}")
        for u, v in edges:
            print(f"{u} {v}")
        print(" ".join(map(str, a[1:])))
        print("\n--- EXPECTED (Brute Force) ---")
        print(" ".join(map(str, brute_ans)))
        print("\n--- OUTPUT (Your Code) ---")
        print(" ".join(map(str, cpp_ans)))
        sys.exit(1)
        
    if test_idx % 10 == 0:
        print(f"Passed {test_idx} cases...")

print("\n✅ All test cases passed! Your optimized logic is solid.")