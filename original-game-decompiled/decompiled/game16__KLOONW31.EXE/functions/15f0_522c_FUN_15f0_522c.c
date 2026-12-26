
/* ==== FUN_15f0_522c @ 15f0:522c ==== 
 * signature: char __stdcall16far FUN_15f0_522c(char param_1, long * param_2)
 * body: 15f0:522c-15f0:5250;15f0:5252-15f0:5298
 */

char __stdcall16far FUN_15f0_522c(char param_1,long *param_2)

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
  cVar2 = FUN_15f0_4e82(param_1,(long *)CONCAT22(unaff_SS,&local_a),param_2);
  return cVar2;
}


