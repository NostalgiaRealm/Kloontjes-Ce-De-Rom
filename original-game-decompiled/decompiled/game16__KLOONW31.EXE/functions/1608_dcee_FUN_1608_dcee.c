
/* ==== FUN_1608_dcee @ 1608:dcee ==== 
 * signature: uint * __stdcall16far FUN_1608_dcee(undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5, undefined2 param_6, undefined4 param_7, undefined2 param_8, int param_9)
 * body: 1608:dcee-1608:dd6d
 */

uint * __stdcall16far
FUN_1608_dcee(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
             undefined4 param_5,undefined2 param_6,undefined4 param_7,undefined2 param_8,int param_9
             )

{
  uint *puVar1;
  int in_DX;
  
  puVar1 = FUN_1158_0000(CONCAT22((int)param_7,param_6),(int)((ulong)param_7 >> 0x10),param_9);
  if (in_DX != 0 || puVar1 != (uint *)0x0) {
    **(undefined4 **)puVar1 = 1;
    *(undefined4 *)((int)*(undefined4 *)puVar1 + 0x1c) = param_5;
    *(undefined4 *)((int)*(undefined4 *)puVar1 + 0x24) = param_2;
    *(undefined4 *)((int)*(undefined4 *)puVar1 + 0x14) = param_4;
    *(undefined4 *)((int)*(undefined4 *)puVar1 + 0x18) = param_3;
    *(undefined4 *)((int)*(undefined4 *)puVar1 + 0x20) = param_1;
  }
  return (uint *)CONCAT22(in_DX,puVar1);
}


