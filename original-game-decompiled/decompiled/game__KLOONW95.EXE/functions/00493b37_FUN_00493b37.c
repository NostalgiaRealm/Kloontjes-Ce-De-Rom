
/* ==== FUN_00493b37 @ 00493b37 ==== 
 * signature: undefined __stdcall FUN_00493b37(uint * param_1, char param_2)
 * body: 00493b37-00493ba3
 */

void FUN_00493b37(uint *param_1,char param_2)

{
  int iVar1;
  int iVar2;
  uint local_8;
  
  iVar2 = FUN_0041708d(*param_1);
  if (iVar2 != 0) {
    iVar1 = **(int **)(iVar2 + 0x10);
    if (param_2 == '\0') {
      *(undefined2 *)(iVar1 + 0x48) = 0xffff;
    }
    else {
      *(undefined2 *)(iVar1 + 0x48) = 0;
    }
    local_8 = (uint)*(char *)(iVar2 + 0x31);
    FUN_004bdbe4(&local_8,2,param_2 == '\0');
    *(undefined1 *)(iVar2 + 0x31) = (undefined1)local_8;
    FUN_004eed58(*(int **)(iVar2 + 0x10));
    FUN_00491607(*param_1,8);
  }
  return;
}


