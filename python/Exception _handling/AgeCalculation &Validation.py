# Age Calculation and Validation# Age Calculation and Validation
from datetime import date
#Base exception Class

class Error(Exception):
    pass
# custom exception class
class DobException(Error):
    pass

#Taking birth year from user
year=int(input('Enter your birth year:'))

#calculating age
age=date.today().year -year

try:
    if 20<=age <=30:
        print("The age is valid. you can apply for the exam")
    else:
        raise DobException('Invalid age')

except DobException:
    print("Sorry,your age must be between 20 and 30")

