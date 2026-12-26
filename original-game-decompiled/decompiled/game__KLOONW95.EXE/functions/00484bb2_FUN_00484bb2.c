
/* ==== FUN_00484bb2 @ 00484bb2 ==== 
 * signature: undefined4 * __stdcall FUN_00484bb2(byte * param_1)
 * body: 00484bb2-00484c03
 */

undefined4 * FUN_00484bb2(byte *param_1)

{
  int iVar1;
  ushort *puVar2;
  undefined4 *puVar3;
  ushort local_2;
  
  puVar3 = (undefined4 *)0x0;
  iVar1 = FUN_00484b1e(param_1);
  puVar2 = FUN_004722e5(DAT_00534992,(ushort)iVar1,'\x01',&local_2);
  if (puVar2 != (ushort *)0x0) {
    if (*(int *)puVar2 == 1) {
      puVar3 = FUN_00503027(*(uint **)(puVar2 + 2),1);
    }
    else {
      puVar3 = (undefined4 *)FUN_00502f4f(1,1);
      *(undefined1 *)*puVar3 = 0;
    }
  }
  return puVar3;
}


