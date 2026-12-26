
/* ==== FUN_100235d3 @ 100235d3 ==== 
 * signature: int __fastcall FUN_100235d3(int * param_1)
 * body: 100235d3-100235fe
 */

int __fastcall FUN_100235d3(int *param_1)

{
  int iVar1;
  
  iVar1 = (**(code **)(*param_1 + 0x80))();
  if (iVar1 == 0) {
    if ((param_1[0x18] == 0) || (iVar1 = 1, *(int *)(param_1[0x18] + 0x68) == 0)) {
      iVar1 = 0;
    }
  }
  else {
    iVar1 = param_1[0x1a];
  }
  return iVar1;
}


