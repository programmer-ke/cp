def main():
    n = input()
    nums = [int(n) for n in input().split()]

    nums.sort()
    count = 0
    prev = None
    for n in nums:
        if not n == prev:
            count += 1
            prev = n
    print(count)

main()
