	.file	"student_report_card.c"
	.text
	.section .rdata,"dr"
.LC0:
	.ascii "Enter no of students : \0"
.LC1:
	.ascii "%d\0"
	.align 8
.LC2:
	.ascii "\12Enter Details of Student %d : \0"
.LC3:
	.ascii "Enter Roll number : \0"
.LC4:
	.ascii "Enter name of student : \0"
.LC5:
	.ascii "%s\0"
.LC6:
	.ascii "Enter marks of Subject 1: \0"
.LC7:
	.ascii "Enter marks of Subject 2 : \0"
.LC8:
	.ascii "Enter marks of Subject 3 : \0"
	.align 8
.LC10:
	.ascii "\12--------- STUDENT REPORT CARD ------------\0"
.LC11:
	.ascii "\12Student %d : \12\0"
.LC12:
	.ascii "Roll No. : %d\12\0"
.LC13:
	.ascii "Name : %s\12\0"
.LC14:
	.ascii "Subject 1 Marks : %d\12\0"
.LC15:
	.ascii "Subject 2 Marks : %d\12\0"
.LC16:
	.ascii "Subject 3 Marks : %d\12\0"
.LC17:
	.ascii "Percentage : %.2f\12\0"
	.text
	.globl	main
	.def	main;	.scl	2;	.type	32;	.endef
	.seh_proc	main
main:
	pushq	%rbp
	.seh_pushreg	%rbp
	pushq	%rbx
	.seh_pushreg	%rbx
	subq	$72, %rsp
	.seh_stackalloc	72
	leaq	64(%rsp), %rbp
	.seh_setframe	%rbp, 64
	.seh_endprologue
	call	__main
	movq	%rsp, %rax
	movq	%rax, %rbx
	leaq	.LC0(%rip), %rax
	movq	%rax, %rcx
	call	printf
	leaq	-28(%rbp), %rax
	leaq	.LC1(%rip), %rcx
	movq	%rax, %rdx
	call	scanf
	movl	-28(%rbp), %ecx
	movslq	%ecx, %rax
	subq	$1, %rax
	movq	%rax, -16(%rbp)
	movslq	%ecx, %rax
	movq	%rax, %r8
	movl	$0, %r9d
	movq	%r8, %rax
	movq	%r9, %rdx
	shldq	$3, %rax, %rdx
	salq	$3, %rax
	addq	%r8, %rax
	adcq	%r9, %rdx
	shldq	$6, %rax, %rdx
	salq	$6, %rax
	movslq	%ecx, %rdx
	movq	%rdx, %rax
	salq	$3, %rax
	addq	%rdx, %rax
	salq	$3, %rax
	movslq	%ecx, %rax
	movq	%rax, %r8
	movl	$0, %r9d
	movq	%r8, %rax
	movq	%r9, %rdx
	shldq	$3, %rax, %rdx
	salq	$3, %rax
	addq	%r8, %rax
	adcq	%r9, %rdx
	shldq	$6, %rax, %rdx
	salq	$6, %rax
	movslq	%ecx, %rdx
	movq	%rdx, %rax
	salq	$3, %rax
	addq	%rdx, %rax
	salq	$3, %rax
	addq	$15, %rax
	shrq	$4, %rax
	salq	$4, %rax
	call	___chkstk_ms
	subq	%rax, %rsp
	leaq	32(%rsp), %rax
	addq	$3, %rax
	shrq	$2, %rax
	salq	$2, %rax
	movq	%rax, -24(%rbp)
	movl	$0, -4(%rbp)
	jmp	.L2
.L3:
	movl	-4(%rbp), %eax
	leal	1(%rax), %edx
	leaq	.LC2(%rip), %rax
	movq	%rax, %rcx
	call	printf
	leaq	.LC3(%rip), %rax
	movq	%rax, %rcx
	call	printf
	movl	-4(%rbp), %eax
	movslq	%eax, %rdx
	movq	%rdx, %rax
	salq	$3, %rax
	addq	%rdx, %rax
	salq	$3, %rax
	movq	-24(%rbp), %rdx
	addq	%rax, %rdx
	leaq	.LC1(%rip), %rax
	movq	%rax, %rcx
	call	scanf
	leaq	.LC4(%rip), %rax
	movq	%rax, %rcx
	call	printf
	movl	-4(%rbp), %eax
	movslq	%eax, %rdx
	movq	%rdx, %rax
	salq	$3, %rax
	addq	%rdx, %rax
	salq	$3, %rax
	movq	-24(%rbp), %rdx
	addq	%rdx, %rax
	leaq	4(%rax), %rdx
	leaq	.LC5(%rip), %rax
	movq	%rax, %rcx
	call	scanf
	leaq	.LC6(%rip), %rax
	movq	%rax, %rcx
	call	printf
	movl	-4(%rbp), %eax
	movslq	%eax, %rdx
	movq	%rdx, %rax
	salq	$3, %rax
	addq	%rdx, %rax
	salq	$3, %rax
	leaq	48(%rax), %rdx
	movq	-24(%rbp), %rax
	addq	%rdx, %rax
	leaq	8(%rax), %rdx
	leaq	.LC1(%rip), %rax
	movq	%rax, %rcx
	call	scanf
	leaq	.LC7(%rip), %rax
	movq	%rax, %rcx
	call	printf
	movl	-4(%rbp), %eax
	movslq	%eax, %rdx
	movq	%rdx, %rax
	salq	$3, %rax
	addq	%rdx, %rax
	salq	$3, %rax
	leaq	48(%rax), %rdx
	movq	-24(%rbp), %rax
	addq	%rdx, %rax
	leaq	12(%rax), %rdx
	leaq	.LC1(%rip), %rax
	movq	%rax, %rcx
	call	scanf
	leaq	.LC8(%rip), %rax
	movq	%rax, %rcx
	call	printf
	movl	-4(%rbp), %eax
	movslq	%eax, %rdx
	movq	%rdx, %rax
	salq	$3, %rax
	addq	%rdx, %rax
	salq	$3, %rax
	leaq	64(%rax), %rdx
	movq	-24(%rbp), %rax
	addq	%rax, %rdx
	leaq	.LC1(%rip), %rax
	movq	%rax, %rcx
	call	scanf
	movq	-24(%rbp), %rcx
	movl	-4(%rbp), %eax
	movslq	%eax, %rdx
	movq	%rdx, %rax
	salq	$3, %rax
	addq	%rdx, %rax
	salq	$3, %rax
	addq	%rcx, %rax
	addq	$56, %rax
	movl	(%rax), %ecx
	movq	-24(%rbp), %r8
	movl	-4(%rbp), %eax
	movslq	%eax, %rdx
	movq	%rdx, %rax
	salq	$3, %rax
	addq	%rdx, %rax
	salq	$3, %rax
	addq	%r8, %rax
	addq	$60, %rax
	movl	(%rax), %eax
	leal	(%rcx,%rax), %r8d
	movq	-24(%rbp), %rcx
	movl	-4(%rbp), %eax
	movslq	%eax, %rdx
	movq	%rdx, %rax
	salq	$3, %rax
	addq	%rdx, %rax
	salq	$3, %rax
	addq	%rcx, %rax
	addq	$64, %rax
	movl	(%rax), %eax
	addl	%r8d, %eax
	pxor	%xmm0, %xmm0
	cvtsi2sdl	%eax, %xmm0
	movsd	.LC9(%rip), %xmm1
	divsd	%xmm1, %xmm0
	cvtsd2ss	%xmm0, %xmm0
	movq	-24(%rbp), %rcx
	movl	-4(%rbp), %eax
	movslq	%eax, %rdx
	movq	%rdx, %rax
	salq	$3, %rax
	addq	%rdx, %rax
	salq	$3, %rax
	addq	%rcx, %rax
	addq	$68, %rax
	movss	%xmm0, (%rax)
	addl	$1, -4(%rbp)
.L2:
	movl	-28(%rbp), %eax
	cmpl	%eax, -4(%rbp)
	jl	.L3
	leaq	.LC10(%rip), %rax
	movq	%rax, %rcx
	call	printf
	movl	$0, -8(%rbp)
	jmp	.L4
.L5:
	movl	-8(%rbp), %eax
	leal	1(%rax), %edx
	leaq	.LC11(%rip), %rax
	movq	%rax, %rcx
	call	printf
	movq	-24(%rbp), %rcx
	movl	-8(%rbp), %eax
	movslq	%eax, %rdx
	movq	%rdx, %rax
	salq	$3, %rax
	addq	%rdx, %rax
	salq	$3, %rax
	addq	%rcx, %rax
	movl	(%rax), %eax
	leaq	.LC12(%rip), %rcx
	movl	%eax, %edx
	call	printf
	movl	-8(%rbp), %eax
	movslq	%eax, %rdx
	movq	%rdx, %rax
	salq	$3, %rax
	addq	%rdx, %rax
	salq	$3, %rax
	movq	-24(%rbp), %rdx
	addq	%rdx, %rax
	leaq	4(%rax), %rdx
	leaq	.LC13(%rip), %rax
	movq	%rax, %rcx
	call	printf
	movq	-24(%rbp), %rcx
	movl	-8(%rbp), %eax
	movslq	%eax, %rdx
	movq	%rdx, %rax
	salq	$3, %rax
	addq	%rdx, %rax
	salq	$3, %rax
	addq	%rcx, %rax
	addq	$56, %rax
	movl	(%rax), %eax
	leaq	.LC14(%rip), %rcx
	movl	%eax, %edx
	call	printf
	movq	-24(%rbp), %rcx
	movl	-8(%rbp), %eax
	movslq	%eax, %rdx
	movq	%rdx, %rax
	salq	$3, %rax
	addq	%rdx, %rax
	salq	$3, %rax
	addq	%rcx, %rax
	addq	$60, %rax
	movl	(%rax), %eax
	leaq	.LC15(%rip), %rcx
	movl	%eax, %edx
	call	printf
	movq	-24(%rbp), %rcx
	movl	-8(%rbp), %eax
	movslq	%eax, %rdx
	movq	%rdx, %rax
	salq	$3, %rax
	addq	%rdx, %rax
	salq	$3, %rax
	addq	%rcx, %rax
	addq	$64, %rax
	movl	(%rax), %eax
	leaq	.LC16(%rip), %rcx
	movl	%eax, %edx
	call	printf
	movq	-24(%rbp), %rcx
	movl	-8(%rbp), %eax
	movslq	%eax, %rdx
	movq	%rdx, %rax
	salq	$3, %rax
	addq	%rdx, %rax
	salq	$3, %rax
	addq	%rcx, %rax
	addq	$68, %rax
	movss	(%rax), %xmm0
	cvtss2sd	%xmm0, %xmm0
	movapd	%xmm0, %xmm1
	movapd	%xmm1, %xmm0
	movq	%xmm1, %rdx
	leaq	.LC17(%rip), %rax
	movapd	%xmm0, %xmm1
	movq	%rax, %rcx
	call	printf
	addl	$1, -8(%rbp)
.L4:
	movl	-28(%rbp), %eax
	cmpl	%eax, -8(%rbp)
	jl	.L5
	movl	$0, %eax
	movq	%rbx, %rsp
	leaq	8(%rbp), %rsp
	popq	%rbx
	popq	%rbp
	ret
	.seh_endproc
	.section .rdata,"dr"
	.align 8
.LC9:
	.long	0
	.long	1074266112
	.def	__main;	.scl	2;	.type	32;	.endef
	.ident	"GCC: (Rev5, Built by MSYS2 project) 15.1.0"
	.def	printf;	.scl	2;	.type	32;	.endef
	.def	scanf;	.scl	2;	.type	32;	.endef
