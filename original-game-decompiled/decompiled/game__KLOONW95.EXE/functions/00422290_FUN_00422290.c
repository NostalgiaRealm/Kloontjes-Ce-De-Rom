
/* ==== FUN_00422290 @ 00422290 ==== 
 * signature: int __stdcall FUN_00422290(int * param_1)
 * body: 00422290-004222e2
 */

int FUN_00422290(int *param_1)

{
  int *piVar1;
  short sVar2;
  uint uVar3;
  int local_8;
  
  if (param_1[1] == 0) {
    piVar1 = (int *)param_1[2];
    if (piVar1 == (int *)0x0) {
      if (*param_1 == 0) {
        local_8 = 0;
      }
      else {
        local_8 = FUN_00426628(*param_1);
      }
    }
    else {
      local_8 = -1;
      uVar3 = (**(code **)(*piVar1 + 0x20))(piVar1,&local_8);
      sVar2 = FUN_004b58ae(uVar3);
      *(short *)(param_1 + 9) = sVar2;
    }
  }
  else {
    local_8 = param_1[8];
  }
  return local_8;
}


