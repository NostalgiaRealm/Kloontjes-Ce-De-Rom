
/* ==== FUN_15f8_5020 @ 15f8:5020 ==== 
 * signature: undefined __cdecl16far FUN_15f8_5020(void)
 * body: 15f8:5020-15f8:5084
 */

void __cdecl16far FUN_15f8_5020(void)

{
  int *piVar1;
  long *plVar2;
  undefined2 uVar3;
  undefined2 unaff_SS;
  long local_e;
  long lStack_a;
  uint local_6 [2];
  
  piVar1 = (int *)*(undefined4 *)0xbcb2;
  plVar2 = (long *)(*(int *)0xbcba - (*(int *)0xbcc2 * 8 - *piVar1));
  local_e = *plVar2;
  lStack_a = plVar2[1];
  uVar3 = FUN_1090_02c6((uint *)CONCAT22(unaff_SS,local_6),(long *)CONCAT22(unaff_SS,&local_e));
  if ((char)uVar3 != '\0') {
    FUN_15f8_4f8a(&local_e,unaff_SS,local_6[0]);
    FUN_1060_09cc((long *)CONCAT22(unaff_SS,&local_e));
  }
  return;
}


