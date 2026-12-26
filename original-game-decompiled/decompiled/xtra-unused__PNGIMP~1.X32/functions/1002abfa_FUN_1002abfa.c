
/* ==== FUN_1002abfa @ 1002abfa ==== 
 * signature: undefined __fastcall FUN_1002abfa(int param_1, int param_2)
 * body: 1002abfa-1002abfb
 */

/* WARNING: Instruction at (ram,0x1002abae) overlaps instruction at (ram,0x1002abad)
    */
/* WARNING: Removing unreachable block (ram,0x1002abc7) */

void __fastcall FUN_1002abfa(int param_1,int param_2)

{
  int *piVar1;
  code *pcVar2;
  uint uVar3;
  char *in_EAX;
  char cVar4;
  uint *unaff_EBX;
  int unaff_ESI;
  undefined4 *unaff_EDI;
  undefined2 in_GS;
  bool in_ZF;
  int in_stack_00000014;
  char cVar5;
  
  if (in_ZF) {
    uVar3 = (uint)in_EAX >> 2;
    if (uVar3 != 0) {
      if (uVar3 == 1) {
        *unaff_EBX = *unaff_EBX & 0xfffff3ff | 0x200;
      }
      else if (uVar3 == 2) {
        *unaff_EBX = *unaff_EBX & 0xfffff3ff;
      }
      goto LAB_1002abe4;
    }
  }
  else {
    cVar5 = (char)param_2;
    cVar4 = cVar5 + *in_EAX;
    param_2 = CONCAT31((int3)((uint)param_2 >> 8),cVar4);
    if (SCARRY1(cVar5,*in_EAX) == cVar4 < '\0') {
      *(undefined2 *)((int)unaff_EBX + -0x5463effe) = in_GS;
      pcVar2 = (code *)swi(3);
      (*pcVar2)();
      return;
    }
  }
  piVar1 = (int *)((int)unaff_EDI + param_2 + -0x7d);
  *piVar1 = *piVar1 + unaff_ESI;
  *unaff_EBX = *unaff_EBX & 0xfffff3ff | 0x300;
LAB_1002abe4:
  unaff_EDI[1] = *(undefined4 *)(in_stack_00000014 + 0x44);
  *unaff_EDI = *(undefined4 *)(in_stack_00000014 + 0x40);
  return;
}


