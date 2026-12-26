
/* ==== FUN_1578_1a1c @ 1578:1a1c ==== 
 * signature: uint * __stdcall16far FUN_1578_1a1c(uint * param_1, undefined2 param_2, int param_3, int param_4)
 * body: 1578:1a1c-1578:1b68
 */

uint * __stdcall16far FUN_1578_1a1c(uint *param_1,undefined2 param_2,int param_3,int param_4)

{
  uint uVar1;
  int iVar2;
  uint *puVar3;
  uint local_6;
  
  if ((param_3 == 0) && (param_4 == 0)) {
    puVar3 = (uint *)0x0;
  }
  else {
    uVar1 = FUN_11e8_0137();
    if ((*(int *)(param_3 + 0x20) != 0) || (local_6 = uVar1, *(int *)(param_3 + 0x22) != 0)) {
      local_6 = *(uint *)(param_3 + 0x20);
    }
    if ((((*(char *)(param_3 + 0x2a) == -1) && (*(char *)(param_3 + 0x28) == -1)) &&
        (*(char *)(param_3 + 0x29) == -1)) &&
       (((*(char *)(param_3 + (local_6 - 1) * 4 + 0x2a) == '\0' &&
         (*(char *)(param_3 + 0x28 + (local_6 - 1) * 4) == '\0')) &&
        (*(char *)(param_3 + (local_6 - 1) * 4 + 0x29) == '\0')))) {
      iVar2 = 0;
    }
    else {
      iVar2 = 1;
    }
    puVar3 = FUN_1578_0b8f((uint *)CONCAT22(param_2,param_1),iVar2,uVar1,local_6,param_3,param_4);
  }
  return puVar3;
}


