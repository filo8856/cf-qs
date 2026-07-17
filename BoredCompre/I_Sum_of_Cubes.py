import math

def main():
    t = int(input())
    for _ in range(t):
        n = int(input())
        if(n==1):
            print("NO")
            continue
        f=False
        for a in range(1, int(round(n ** (1/3))) + 1):
            r = n - a**3
            if(r<=0):
                continue
            b = round(r** (1/3))
            if b**3 == r:
                print("YES")
                f=True
                break
        if not f:
            print("NO")

if __name__ == "__main__":
    main()          