
/* ==== FUN_15d8_5194 @ 15d8:5194 ==== 
 * signature: undefined2 __stdcall16far FUN_15d8_5194(undefined4 * param_1, undefined2 param_2)
 * body: 15d8:5194-15d8:51c6;15d8:51c8-15d8:51d3
 */

undefined2 __stdcall16far FUN_15d8_5194(undefined4 *param_1,undefined2 param_2)

{
  int iVar1;
  undefined2 uVar2;
  undefined2 local_4;
  
  uVar2 = (undefined2)((ulong)*param_1 >> 0x10);
  iVar1 = (int)*param_1;
  if (*(int *)(iVar1 + 0x3c) == 0 && *(int *)(iVar1 + 0x3a) == 0) {
    local_4 = 0;
  }
  else {
    FUN_1008_7224();
  }
  return local_4;
}


