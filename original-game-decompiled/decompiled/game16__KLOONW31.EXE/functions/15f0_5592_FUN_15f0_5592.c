
/* ==== FUN_15f0_5592 @ 15f0:5592 ==== 
 * signature: char __stdcall16far FUN_15f0_5592(undefined4 * param_1, char param_2, int * param_3)
 * body: 15f0:5592-15f0:55b6;15f0:55b8-15f0:5602
 */

char __stdcall16far FUN_15f0_5592(undefined4 *param_1,char param_2,int *param_3)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  undefined2 unaff_SS;
  long local_a;
  undefined4 uStack_6;
  
  if (*(int *)0xbcc2 != 2) {
    FUN_14f0_013c();
    return '\0';
  }
  piVar1 = (int *)*(undefined4 *)0xbcb2;
  iVar3 = *(int *)0xbcba - (0x10 - *piVar1);
  local_a = *(long *)(iVar3 + 8);
  uStack_6 = *(undefined4 *)(iVar3 + 0xc);
  cVar2 = FUN_15f0_5530(param_1,(long *)CONCAT22(unaff_SS,&local_a),param_2,param_3);
  return cVar2;
}


