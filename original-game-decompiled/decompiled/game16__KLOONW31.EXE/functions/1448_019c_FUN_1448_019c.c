
/* ==== FUN_1448_019c @ 1448:019c ==== 
 * signature: undefined4 __stdcall16far FUN_1448_019c(int * param_1, long param_2)
 * body: 1448:019c-1448:01f9
 */

undefined4 __stdcall16far FUN_1448_019c(int *param_1,long param_2)

{
  int iVar1;
  long *plVar2;
  undefined2 uVar3;
  undefined2 local_4;
  
  uVar3 = 0;
  local_4 = 0;
  iVar1 = 0;
  plVar2 = (long *)0x8c50;
  do {
    if (*plVar2 == param_2) {
      *param_1 = iVar1 + 1;
      ((int *)param_1)[1] = iVar1 + 1 >> 0xf;
      goto LAB_1448_01f0;
    }
    iVar1 = iVar1 + 1;
    plVar2 = plVar2 + 1;
  } while (plVar2 < (long *)0x8c88);
  param_1[0] = 0;
  param_1[1] = 0;
  uVar3 = 0x7d3;
  local_4 = 0x8004;
LAB_1448_01f0:
  return CONCAT22(local_4,uVar3);
}


