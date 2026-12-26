
/* ==== FUN_15f0_3396 @ 15f0:3396 ==== 
 * signature: undefined __stdcall16far FUN_15f0_3396(int * param_1)
 * body: 15f0:3396-15f0:33b8;15f0:33ba-15f0:3410;15f0:3412-15f0:344e
 */

void __stdcall16far FUN_15f0_3396(int *param_1)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  undefined2 uVar4;
  undefined2 unaff_SS;
  uint local_22 [8];
  uint local_12 [4];
  long local_a;
  long local_6;
  
  if (*(int *)0xbcc2 != 2) {
    FUN_14f0_013c();
    return;
  }
  piVar1 = (int *)*(undefined4 *)0xbcb2;
  iVar3 = *(int *)0xbcba - (0x10 - *piVar1);
  local_a = *(long *)(iVar3 + 8);
  local_6 = *(undefined4 *)(iVar3 + 0xc);
  uVar4 = FUN_15f0_303a((uint *)CONCAT22(unaff_SS,local_22),&local_a,unaff_SS);
  if ((char)uVar4 == '\0') {
    FUN_14f0_010a();
    return;
  }
  FUN_15f0_32d4((uint *)CONCAT22(unaff_SS,local_12),param_1);
  local_a = 4;
  cVar2 = FUN_14c0_0360((int *)local_22,unaff_SS,(int *)CONCAT22(unaff_SS,local_12));
  local_6 = (long)(int)cVar2;
  FUN_1060_09cc((long *)CONCAT22(unaff_SS,&local_a));
  return;
}


