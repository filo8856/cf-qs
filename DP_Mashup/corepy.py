n, m = map(int, input().split())
mp={}
for i in range(n):
    globals()[f"x{i}"] = [i+1]
l=0
for i in range(m):
    a, b = map(int, input().split())
    if mp.get(a)==None and mp.get(b)==None :
        mp[a] = f"x{l}"
        mp[b] = f"x{l}"
        l=l+1
    elif mp.get(a)==None:
        mp[a]=mp[b]
    elif mp.get(b)==None:
        mp[b]=mp[a]
    else:
        globals()[mp[a]]=globals()[mp[b]]

