
/* ==== FUN_1448_1d64 @ 1448:1d64 ==== 
 * signature: undefined4 __stdcall16far FUN_1448_1d64(undefined4 * param_1, uint param_2, int param_3, undefined4 * param_4, undefined2 param_5)
 * body: 1448:1d64-1448:1db4;1448:1db6-1448:1dc9
 */

undefined4 __stdcall16far
FUN_1448_1d64(undefined4 *param_1,uint param_2,int param_3,undefined4 *param_4,undefined2 param_5)

{
  undefined4 *puVar1;
  undefined2 uVar2;
  undefined2 local_6;
  undefined2 uStack_4;
  
  uStack_4 = 0;
  if (((param_3 < 0) || (((param_3 < 1 && (param_2 == 0)) || (0 < param_3)))) ||
     ((-1 < param_3 && (32000 < param_2)))) {
    local_6 = 0x7d8;
    uStack_4 = 0x8004;
  }
  else {
    uVar2 = (undefined2)((ulong)param_1 >> 0x10);
    puVar1 = (undefined4 *)param_1;
    *param_1 = *param_4;
    puVar1[1] = param_4[1];
    *(uint *)(puVar1 + 2) = param_2;
    *(int *)((int)puVar1 + 10) = param_3;
    local_6 = 0;
  }
  return CONCAT22(uStack_4,local_6);
}


