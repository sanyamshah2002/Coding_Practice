number=int(input("enter number "))
sum=0
for i in range(1,number+1):
    sum=sum+i
print(sum)
if(sum%2==0):
    sum+=i
else:
