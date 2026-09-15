def is_prime(n):
 for i in range (2,n):
    if n%i==0:
        return False

    return True

n=int(input("enter number"))

if is_prime(n):
    print ("number is prime")
else:
    print("number is not prime")