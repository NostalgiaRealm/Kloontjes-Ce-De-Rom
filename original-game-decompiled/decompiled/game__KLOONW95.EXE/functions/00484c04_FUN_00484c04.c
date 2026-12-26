
/* ==== FUN_00484c04 @ 00484c04 ==== 
 * signature: undefined4 __stdcall FUN_00484c04(byte * param_1)
 * body: 00484c04-00484c3c
 */

undefined4 FUN_00484c04(byte *param_1)

{
  int iVar1;
  ushort *puVar2;
  undefined4 uVar3;
  ushort local_2;
  
  iVar1 = FUN_00484b1e(param_1);
  puVar2 = FUN_004722e5(DAT_00534996,(ushort)iVar1,'\0',&local_2);
  if ((puVar2 == (ushort *)0x0) || (*(int *)puVar2 != 3)) {
    uVar3 = 0;
  }
  else {
    uVar3 = *(undefined4 *)(puVar2 + 2);
  }
  return uVar3;
}


