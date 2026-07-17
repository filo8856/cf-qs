def solve():
    import sys
    input = sys.stdin.readline

    T = int(input().strip())
    for _ in range(T):  
        n = int(input().strip())
        a = list(map(int, input().split()))

        mp = {}
        for x in a:
            mp[x] = mp.get(x, 0) + 1

        b = False
        c = 1
        v = {}
        total = 0

        for key, freq in mp.items():
            total += freq
            if freq % key != 0:
                b = True
                break
            temp = []
            for _ in range(freq // key):
                temp.append(c)
                c += 1
            temp.append(1001)    
            v[key]=temp


        if total != n or b:
            print(-1)
            continue

        out = []
        for i in range(n):
            if mp[a[i]] % a[i] == 0:
                v[a[i]].pop()
            out.append(str(v[a[i]][-1]))
            mp[a[i]] -= 1
        print(" ".join(out))


if __name__ == "__main__":
    solve()
