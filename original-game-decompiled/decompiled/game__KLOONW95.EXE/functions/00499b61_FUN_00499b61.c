
/* ==== FUN_00499b61 @ 00499b61 ==== 
 * signature: undefined __stdcall FUN_00499b61(undefined2 param_1, undefined4 param_2, int param_3, int * param_4)
 * body: 00499b61-00499ba8
 */

void FUN_00499b61(undefined2 param_1,undefined4 param_2,int param_3,int *param_4)

{
  undefined2 uVar1;
  
  uVar1 = *(undefined2 *)(DAT_0052d490 + 0x7c8);
  *(undefined2 *)(DAT_0052d490 + 0x7c8) = param_1;
  FUN_004f4189(param_2,*(undefined4 *)(param_3 + 8),*(uint *)(param_3 + 0x14),
               *(undefined4 **)(param_3 + 0x18),(undefined4 *)(param_3 + 0xc),param_4);
  *(undefined2 *)(DAT_0052d490 + 0x7c8) = uVar1;
  return;
}


