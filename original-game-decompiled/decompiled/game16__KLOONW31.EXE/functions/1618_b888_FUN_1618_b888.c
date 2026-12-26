
/* ==== FUN_1618_b888 @ 1618:b888 ==== 
 * signature: undefined4 * __cdecl16far FUN_1618_b888(int param_1, undefined2 param_2, undefined4 * param_3, undefined2 param_4)
 * body: 1618:b888-1618:b957
 */

undefined4 * __cdecl16far
FUN_1618_b888(int param_1,undefined2 param_2,undefined4 *param_3,undefined2 param_4)

{
  undefined2 *puVar1;
  byte *pbVar2;
  undefined4 *puVar3;
  undefined2 in_DX;
  uint uVar4;
  uint *unaff_CS;
  undefined4 uVar5;
  undefined4 local_6;
  
  if (*(int *)(param_1 + 0x4e) == 0 && *(int *)(param_1 + 0x4c) == 0) {
    unaff_CS = (uint *)&UINT_1628_1588;
    pbVar2 = FUN_1588_08f4((undefined4 *)
                           CONCAT22(*(undefined2 *)(param_1 + 0xe),
                                    (undefined4 *)*(undefined2 *)(param_1 + 0xc)),
                           (byte *)((char *)s_M6103__MATH___floating_point_err_1628_221d + 0x17),
                           0x1590);
    *(undefined2 *)(param_1 + 0x4c) = pbVar2;
    *(undefined2 *)(param_1 + 0x4e) = in_DX;
  }
  puVar1 = (undefined2 *)((int)*param_3 + 0x14);
  uVar5 = (*(code *)*puVar1)(unaff_CS,param_3,param_4,2,0,&local_6);
  uVar4 = (uint)((ulong)uVar5 >> 0x10) | (uint)uVar5;
  if (uVar4 != 0) {
    puVar3 = FUN_1588_13e6((undefined4 *)*(undefined2 *)(param_1 + 4),*(undefined2 *)(param_1 + 6));
    local_6 = (undefined4 *)CONCAT22(uVar4,puVar3);
    if (uVar4 == 0 && puVar3 == (undefined4 *)0x0) {
      return (undefined4 *)0x0;
    }
    puVar1 = (undefined2 *)((int)*param_3 + 0x18);
    (*(code *)*puVar1)((uint *)&UINT_1628_1588,param_3,param_4,2,0,&local_6);
    puVar1 = (undefined2 *)((int)*local_6 + 8);
    (*(code *)*puVar1)();
  }
  return (undefined4 *)local_6;
}


