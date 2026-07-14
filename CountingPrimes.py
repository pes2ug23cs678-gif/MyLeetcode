class Solution:
    def sieve(self, n:int) -> int:
        is_prime = bytearray([1]) * n
        is_prime[0:2] = bytearray([0, 0])
        for i in range(2, int(n**0.5)+1, 1):
            if is_prime[i]:
                is_prime[i*i:n:i] = bytearray(len(range(i*i, n, i)))
        return [i for i in range(n) if is_prime[i]]
    def countPrimes(self, n: int) -> int:
        if n <= 2:
            return 0
        elif n == 3:
            return 1
        else:
            count =len(self.sieve(n))
            return count
