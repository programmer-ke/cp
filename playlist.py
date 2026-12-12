import sys

def main():
    data = sys.stdin.read().split()
    n = int(data[0])
    arr = list(map(int, data[1:n+1]))
    
    seen = set()
    l = 0
    longest = 0
    
    for r in range(n):
        while arr[r] in seen:
            seen.remove(arr[l])
            l += 1
        seen.add(arr[r])
        longest = max(longest, r - l + 1)
    
    print(longest)

main()
