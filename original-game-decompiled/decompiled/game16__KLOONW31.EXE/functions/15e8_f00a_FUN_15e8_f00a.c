
/* ==== FUN_15e8_f00a @ 15e8:f00a ==== 
 * signature: undefined __cdecl16far FUN_15e8_f00a(void)
 * body: 15e8:f00a-15e8:f07e
 */

void __cdecl16far FUN_15e8_f00a(void)

{
  int *piVar1;
  undefined2 unaff_SS;
  long lVar2;
  int iVar3;
  long local_16;
  long lStack_12;
  long local_e;
  long lStack_a;
  long *local_6;
  int local_4;
  
  piVar1 = (int *)*(undefined4 *)0xbcb2;
  local_4 = ((int *)piVar1)[1];
  local_6 = (long *)(*(int *)0xbcba - (*(int *)0xbcc2 * 8 - *piVar1));
  local_e = *local_6;
  lStack_a = local_6[1];
  local_16 = local_6[2];
  lStack_12 = local_6[3];
  iVar3 = 4;
  lVar2 = FUN_1240_01e8((long *)CONCAT22(unaff_SS,&local_16),(long *)CONCAT22(unaff_SS,&local_e));
  FUN_1078_00bc(lVar2 + 1,iVar3);
  return;
}


