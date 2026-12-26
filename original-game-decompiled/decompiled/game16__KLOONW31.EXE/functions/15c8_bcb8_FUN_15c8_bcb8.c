
/* ==== FUN_15c8_bcb8 @ 15c8:bcb8 ==== 
 * signature: undefined __stdcall16far FUN_15c8_bcb8(void)
 * body: 15c8:bcb8-15c8:be1a;15c8:be1c-15c8:be5e
 * decompiler message: Low-level Error: Forced merge caused intersection
 */
/* Decompilation failed. Instructions follow.
15c8:bcb8  ENTER 0x3a,0x0
15c8:bcbc  PUSH SI
15c8:bcbd  MOV byte ptr [BP + -0x5],0x0
15c8:bcc1  SUB EAX,EAX
15c8:bcc4  MOV dword ptr [BP + -0xe],EAX
15c8:bcc8  PUSH AX
15c8:bcc9  PUSH AX
15c8:bcca  PUSH AX
15c8:bccb  PUSH AX
15c8:bccc  LES BX,[BP + 0xe]
15c8:bccf  PUSH ES
15c8:bcd0  PUSH BX
15c8:bcd1  LES BX,ES:[BX]
15c8:bcd4  CALLF [BX + 0xc]
15c8:bcd8  ADD SP,0xc
15c8:bcdb  MOV word ptr [BP + -0x4],AX
15c8:bcde  MOV word ptr [BP + -0x2],DX
15c8:bce1  OR DX,AX
15c8:bce3  JNZ 0x15c8:be2d
15c8:bce7  MOV byte ptr [BP + -0x5],0x1
15c8:bceb  MOV SI,word ptr [BP + 0x1e]
15c8:bcee  MOV AX,word ptr [BP + 0x1a]
15c8:bcf1  MOV DX,word ptr [BP + 0x1c]
15c8:bcf4  MOV CX,AX
15c8:bcf6  MOV BX,DX
15c8:bcf8  ADD AX,AX
15c8:bcfa  ADC DX,DX
15c8:bcfc  ADD AX,AX
15c8:bcfe  ADC DX,DX
15c8:bd00  ADD AX,CX
15c8:bd02  ADC DX,BX
15c8:bd04  ADD AX,AX
15c8:bd06  ADC DX,DX
15c8:bd08  MOV ES,word ptr [BP + 0x20]
15c8:bd0b  LES BX,ES:[SI + 0x9c]
15c8:bd10  ADD AX,word ptr ES:[BX]
15c8:bd13  ADC DX,0x0
15c8:bd16  MOV CX,0xd0
15c8:bd19  SHL DX,CL
15c8:bd1b  ADD DX,word ptr ES:[BX + 0x2]
15c8:bd1f  MOV word ptr [BP + -0x8],DX
15c8:bd22  MOV DX,ES
15c8:bd24  MOV BX,AX
15c8:bd26  CMP word ptr ES:[BX + 0x2],0x0
15c8:bd2b  JNZ 0x15c8:bd3e
15c8:bd2d  PUSH 0xcb
15c8:bd30  CALLF 0x1608:1108
15c8:bd35  MOV word ptr [BP + -0x4],AX
15c8:bd38  MOV word ptr [BP + -0x2],DX
15c8:bd3b  JMP 0x15c8:be2d
15c8:bd3e  MOV word ptr [BP + -0xa],AX
15c8:bd41  PUSH DX
15c8:bd42  PUSH AX
15c8:bd43  LEA AX,[BP + -0x3a]
15c8:bd46  PUSH SS
15c8:bd47  PUSH AX
15c8:bd48  LEA AX,[BP + -0x12]
15c8:bd4b  PUSH SS
15c8:bd4c  PUSH AX
15c8:bd4d  LEA AX,[BP + -0xe]
15c8:bd50  PUSH SS
15c8:bd51  PUSH AX
15c8:bd52  CALLF 0x15c0:d614
15c8:bd57  PUSH AX
15c8:bd58  CALLF 0x1608:1108
15c8:bd5d  MOV word ptr [BP + -0x4],AX
15c8:bd60  MOV word ptr [BP + -0x2],DX
15c8:bd63  OR DX,AX
15c8:bd65  JNZ 0x15c8:be2d
15c8:bd69  MOV EAX,dword ptr [BP + 0xa]
15c8:bd6d  MOV dword ptr [BP + -0x3a],EAX
15c8:bd71  CMP dword ptr [BP + -0xe],0x0
15c8:bd76  JZ 0x15c8:bd88
15c8:bd78  LES BX,[BP + -0xe]
15c8:bd7b  MOV EAX,dword ptr ES:[BX]
15c8:bd7f  ADD AX,0x6
15c8:bd82  MOV dword ptr [BP + -0x26],EAX
15c8:bd86  JMP 0x15c8:bd90
15c8:bd88  MOV dword ptr [BP + -0x26],0x0
15c8:bd90  MOV SI,word ptr [BP + 0x16]
15c8:bd93  LEA AX,[BP + -0x22]
15c8:bd96  PUSH SS
15c8:bd97  PUSH AX
15c8:bd98  LEA AX,[BP + -0x3a]
15c8:bd9b  PUSH SS
15c8:bd9c  PUSH AX
15c8:bd9d  PUSH dword ptr [BP + 0x12]
15c8:bda1  PUSH dword ptr [BP + 0xe]
15c8:bda5  PUSH word ptr [BP + 0x18]
15c8:bda8  PUSH SI
15c8:bda9  MOV ES,word ptr [BP + 0x18]
15c8:bdac  LES BX,ES:[SI]
15c8:bdaf  CALLF [BX + 0xc]
15c8:bdb3  ADD SP,0x14
15c8:bdb6  MOV word ptr [BP + -0x4],AX
15c8:bdb9  MOV word ptr [BP + -0x2],DX
15c8:bdbc  OR DX,AX
15c8:bdbe  JNZ 0x15c8:be2d
15c8:bdc0  LEA AX,[BP + -0x22]
15c8:bdc3  PUSH SS
15c8:bdc4  PUSH AX
15c8:bdc5  LEA AX,[BP + -0x3a]
15c8:bdc8  PUSH SS
15c8:bdc9  PUSH AX
15c8:bdca  PUSH dword ptr [BP + 0xe]
15c8:bdce  PUSH word ptr [BP + 0x18]
15c8:bdd1  PUSH SI
15c8:bdd2  MOV ES,word ptr [BP + 0x18]
15c8:bdd5  LES BX,ES:[SI]
15c8:bdd8  CALLF [BX + 0x10]
15c8:bddc  ADD SP,0x10
15c8:bddf  MOV word ptr [BP + -0x2],DX
15c8:bde2  OR DX,AX
15c8:bde4  JZ 0x15c8:bdc0
15c8:bde6  MOV word ptr [BP + -0x4],AX
15c8:bde9  MOV CX,AX
15c8:bdeb  MOV AX,word ptr [BP + -0x2]
15c8:bdee  CMP CX,0x44c
15c8:bdf2  JNZ 0x15c8:be1c
15c8:bdf4  CMP AX,0x8004
15c8:bdf7  JNZ 0x15c8:be1c
15c8:bdf9  LEA AX,[BP + -0x22]
15c8:bdfc  PUSH SS
15c8:bdfd  PUSH AX
15c8:bdfe  LEA AX,[BP + -0x3a]
15c8:be01  PUSH SS
15c8:be02  PUSH AX
15c8:be03  PUSH dword ptr [BP + 0xe]
15c8:be07  PUSH word ptr [BP + 0x18]
15c8:be0a  PUSH SI
15c8:be0b  MOV ES,word ptr [BP + 0x18]
15c8:be0e  LES BX,ES:[SI]
15c8:be11  CALLF [BX + 0x14]
15c8:be15  ADD SP,0x10
15c8:be18  JMP 0x15c8:bd35
15c8:be1c  PUSH word ptr [BP + 0x18]
15c8:be1f  PUSH SI
15c8:be20  MOV ES,word ptr [BP + 0x18]
15c8:be23  LES BX,ES:[SI]
15c8:be26  CALLF [BX + 0x18]
15c8:be2a  ADD SP,0x4
15c8:be2d  CMP byte ptr [BP + -0x5],0x0
15c8:be31  JZ 0x15c8:be54
15c8:be33  LES BX,[BP + 0xe]
15c8:be36  PUSH ES
15c8:be37  PUSH BX
15c8:be38  LES BX,ES:[BX]
15c8:be3b  CALLF [BX + 0x10]
15c8:be3f  ADD SP,0x4
15c8:be42  MOV SI,AX
15c8:be44  MOV word ptr [BP + -0x6],DX
15c8:be47  CMP dword ptr [BP + -0x4],0x0
15c8:be4c  JNZ 0x15c8:be54
15c8:be4e  MOV word ptr [BP + -0x4],SI
15c8:be51  MOV word ptr [BP + -0x2],DX
15c8:be54  MOV AX,word ptr [BP + -0x4]
15c8:be57  MOV DX,word ptr [BP + -0x2]
15c8:be5a  POP SI
15c8:be5b  LEAVE
15c8:be5c  RETF 0x1c
*/

