
/* ==== thunk_FUN_10001560 @ 10001550 ==== 
 * signature: int __fastcall thunk_FUN_10001560(undefined4 * param_1)
 * body: 10001550-10001554
 * thunk to: FUN_10001560
 */

int __fastcall thunk_FUN_10001560(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined1 auStack_4 [4];
  
  puVar3 = param_1 + 1;
  iVar2 = (**(code **)(*(int *)*param_1 + 0x1c))((int *)*param_1,puVar3,param_1[0x401],auStack_4);
  if ((iVar2 == 0) && ((undefined4 *)param_1[0x401] != puVar3)) {
    iVar2 = -0x7ffbffff;
  }
  param_1[0x402] = 0;
  iVar1 = param_1[0x401];
  param_1[0x401] = 0;
  param_1[0x403] = param_1[0x403] + iVar1;
  return iVar2;
}


