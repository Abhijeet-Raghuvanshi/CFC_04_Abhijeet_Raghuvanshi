	.file	"pattern01.c"
	.text
	.globl	ole
	.bss
	.align 4
ole:
	.space 4
	.globl	ile
	.align 4
ile:
	.space 4
	.section .rdata,"dr"
.LC0:
	.ascii "Program Execution Started\0"
.LC1:
	.ascii "* \0"
.LC2:
	.ascii "Program Execution Completed\0"
	.text
	.globl	main
	.def	main;	.scl	2;	.type	32;	.endef
	.seh_proc	main
main:
	pushq	%rbp
	.seh_pushreg	%rbp
	movq	%rsp, %rbp
	.seh_setframe	%rbp, 0
	subq	$32, %rsp
	.seh_stackalloc	32
	.seh_endprologue
	call	__main
	leaq	.LC0(%rip), %rax
	movq	%rax, %rcx
	call	puts
	movl	$0, ole(%rip)
	jmp	.L2
.L5:
	movl	$0, ile(%rip)
	jmp	.L3
.L4:
	leaq	.LC1(%rip), %rax
	movq	%rax, %rcx
	call	printf
	movl	ile(%rip), %eax
	addl	$1, %eax
	movl	%eax, ile(%rip)
.L3:
	movl	ile(%rip), %eax
	cmpl	$4, %eax
	jle	.L4
	movl	$10, %ecx
	call	putchar
	movl	ole(%rip), %eax
	addl	$1, %eax
	movl	%eax, ole(%rip)
.L2:
	movl	ole(%rip), %eax
	cmpl	$4, %eax
	jle	.L5
	leaq	.LC2(%rip), %rax
	movq	%rax, %rcx
	call	puts
	movl	$0, %eax
	addq	$32, %rsp
	popq	%rbp
	ret
	.seh_endproc
	.def	__main;	.scl	2;	.type	32;	.endef
	.ident	"GCC: (Rev5, Built by MSYS2 project) 15.1.0"
	.def	puts;	.scl	2;	.type	32;	.endef
	.def	printf;	.scl	2;	.type	32;	.endef
	.def	putchar;	.scl	2;	.type	32;	.endef
