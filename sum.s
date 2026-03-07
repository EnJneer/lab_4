.section .text
.globl sum_array

# declaration of sum_array
sum_array:
    movl $0, %eax
# starting loop, checking if end condition is complete
loop_start:
    cmpl $0, %esi
    jle done

# if end condition is not there, then grab integer in 32 bit and add
    addl (%rdi), %eax

# The four increments to next line in text file
    addq $4, %rdi
    decl %esi
    jmp loop_start

done:
    ret

.section .note.GNU-stack,"",@progbits
  