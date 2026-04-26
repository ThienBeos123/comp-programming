import sys
sys.setrecursionlimit(20000)

def next_token(input_ptr, input):
    if input_ptr < len(input):
        res = input[input_ptr]
        input_ptr += 1
        return res
    return None

def solve():
    input = sys.stdin.read().split()
    input_ptr = 0

    # Logic goes here
    pass

if __name__ == "__main__":
    # For multiple test cases
    # t = int(sys.stdin.readline())
    # for i in range(t):
    #   solve()
    solve()