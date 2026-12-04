class Solution:
    def addTwoNumbers(self, l1: Optional[ListNode], l2: Optional[ListNode]) -> Optional[ListNode]:

        l3 = ListNode()
        current = l3
        carry = 0

        while l1 or l2 or carry:

            
            a = l1.val if l1 else 0
            b = l2.val if l2 else 0

            
            total = a + b + carry
            digit = total % 10
            carry = total // 10

            
            current.next = ListNode(digit)
            current = current.next

           
            if l1:
                l1 = l1.next

            if l2:
                l2 = l2.next

        return l3.next