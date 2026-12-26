
/* ==== FUN_00484b41 @ 00484b41 ==== 
 * signature: undefined4 __stdcall FUN_00484b41(byte * param_1, uint * param_2)
 * body: 00484b41-00484bb1
 */

undefined4 FUN_00484b41(byte *param_1,uint *param_2)

{
  int iVar1;
  ushort *puVar2;
  undefined4 *puVar3;
  ushort local_6;
  
  iVar1 = FUN_00484b1e(param_1);
  puVar2 = FUN_004722e5(DAT_00534992,(ushort)iVar1,'\x01',&local_6);
  if (puVar2 != (ushort *)0x0) {
    FUN_004825f0(*(int *)puVar2,*(uint **)(puVar2 + 2));
    puVar3 = FUN_00503027(param_2,1);
    if (puVar3 != (undefined4 *)0x0) {
      iVar1 = (short)local_6 * 0xc + *DAT_00534992;
      *(undefined4 *)(iVar1 + 0x18) = 1;
      *(undefined4 **)(iVar1 + 0x1c) = puVar3;
    }
  }
  return 0;
}


