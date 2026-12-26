
/* ==== FUN_004669d7 @ 004669d7 ==== 
 * signature: uint __stdcall FUN_004669d7(LPCSTR param_1, ushort param_2, undefined2 * param_3)
 * body: 004669d7-00466ac4
 */

uint FUN_004669d7(LPCSTR param_1,ushort param_2,undefined2 *param_3)

{
  short sVar1;
  short sVar2;
  uint uVar3;
  undefined2 extraout_var;
  HFILE HVar4;
  undefined2 extraout_var_00;
  int iVar5;
  
  uVar3 = FUN_00466743();
  sVar1 = (short)uVar3;
  *param_3 = 0xffd6;
  if (sVar1 == -1) {
    return CONCAT22((short)(uVar3 >> 0x10),0xffff);
  }
  iVar5 = (int)sVar1;
  *(ushort *)(&DAT_00536c60 + iVar5 * 2) = param_2 | 0x40;
  sVar2 = FUN_004666bb(param_1);
  if (sVar2 == -1) {
    *param_3 = 0xffd5;
    HVar4 = OpenFile(param_1,(LPOFSTRUCT)(&DAT_00536e60)[iVar5],
                     (uint)*(ushort *)(&DAT_00536c60 + iVar5 * 2));
    if ((short)HVar4 != -1) goto LAB_00466aae;
    sVar2 = *(short *)((&DAT_00536e60)[iVar5] + 2);
    if (sVar2 == 3) {
      *param_3 = 0xff88;
    }
    else if (sVar2 == 4) {
      *param_3 = 0xffd6;
    }
    else if (sVar2 == 5) {
      *param_3 = 0xffca;
    }
    else if (sVar2 == 0x13) {
      *param_3 = 0xffd4;
    }
    else if ((sVar2 == 0x20) || (sVar2 == 0x21)) {
      *param_3 = 0xffcf;
    }
    else {
      *param_3 = 0xffd5;
    }
  }
  else {
    HVar4 = CONCAT22(extraout_var,0xffff);
    *param_3 = 0xffcf;
  }
  if ((short)HVar4 == -1) {
    FUN_004667bf(sVar1);
    return CONCAT22(extraout_var_00,0xffff);
  }
LAB_00466aae:
  (&DAT_00536de0)[iVar5] = (short)HVar4;
  *param_3 = 0;
  return CONCAT22((short)((uint)HVar4 >> 0x10),sVar1);
}


