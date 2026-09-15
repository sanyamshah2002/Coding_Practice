def isprime (n):
  for i in range(2,n):
    if n%i==0:
      return False
    
    return True
       


n=int(input("enter the number of a"))

if isprime(n):
  print(" prime")
else:
  print(" not prime")

