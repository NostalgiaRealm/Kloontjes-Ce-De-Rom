
/* ==== FUN_0046f269 @ 0046f269 ==== 
 * signature: undefined __stdcall FUN_0046f269(void)
 * body: 0046f269-0046f31f
 */

void FUN_0046f269(void)

{
  short sVar1;
  undefined2 uVar2;
  undefined4 unaff_ESI;
  int local_10;
  int local_c;
  int *local_8;
  
  FUN_00470e33((byte *)&local_10);
  if ((local_10 == 8) && (0x2a < local_c)) {
    FUN_004707eb(DAT_005348ea);
    sVar1 = FUN_0046f495(DAT_005348ea,0x3b,0x10,*(undefined2 *)(*DAT_005348f0 + 0x2a),
                         *(undefined4 *)(*DAT_005348f0 + 0x2c),&local_8);
    if (sVar1 == 0) {
      uVar2 = FUN_00481e0c((ushort)local_c);
      *(undefined2 *)(*local_8 + 0x30) = uVar2;
      FUN_004798c9(DAT_005349b2,local_8,CONCAT22((short)((uint)unaff_ESI >> 0x10),(ushort)local_c));
      FUN_00482728(local_8);
      *(undefined2 *)(*local_8 + 0x16) = *(undefined2 *)(*DAT_005348f0 + 0x12);
      *(byte *)(*DAT_005348f0 + 0x27) = *(byte *)(*DAT_005348f0 + 0x27) | 1;
      sVar1 = DAT_005348e8;
    }
  }
  else {
    FUN_00470db9(0x16);
    sVar1 = DAT_005348e8;
  }
  DAT_005348e8 = sVar1;
  return;
}


