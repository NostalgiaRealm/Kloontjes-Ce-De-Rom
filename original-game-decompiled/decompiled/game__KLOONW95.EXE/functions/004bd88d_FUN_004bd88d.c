
/* ==== FUN_004bd88d @ 004bd88d ==== 
 * signature: undefined __stdcall FUN_004bd88d(int param_1, short param_2, short param_3, int param_4)
 * body: 004bd88d-004bd97e
 */

void FUN_004bd88d(int param_1,short param_2,short param_3,int param_4)

{
  ushort *puVar1;
  bool bVar2;
  ushort uVar3;
  ushort uVar4;
  
  if (param_2 == -9) {
    *(byte *)(param_1 + 0x5f20) = *(byte *)(param_1 + 0x5f20) | 0x40;
    *(undefined4 *)(param_1 + 0x514e) = 0xfffffff7;
    *(int *)(param_1 + 0x5152) = param_3 * 0x3c + param_4;
  }
  else if ((param_2 != -10) && (param_2 != 0)) {
    if (((param_2 == -1) && (param_3 == -2)) || ((param_2 == -2 && (param_3 == -2)))) {
      FUN_004ea6c9(-param_2);
    }
    else if ((((-3 < param_2) && (param_2 != 0)) && (param_3 != -2)) &&
            (bVar2 = FUN_004bd62a(param_1,param_2,param_3), !bVar2)) {
      return;
    }
    puVar1 = (ushort *)(param_1 + 0x5f20);
    uVar4 = *puVar1;
    uVar3 = uVar4 | 0x20;
    *(int *)(param_1 + 0x514e) = (int)param_2;
    *puVar1 = uVar3;
    *(int *)(param_1 + 0x5152) = (int)param_3;
    if ((DAT_00535284 != '\0') && (param_2 == -8)) {
      uVar4 = CONCAT11((char)(uVar4 >> 8),(char)uVar3) & 0xffdf;
      *(int *)(param_1 + 0x514e) = -9;
      *puVar1 = uVar4;
      *puVar1 = uVar4 | 0x40;
      *(int *)(param_1 + 0x5152) = param_4 + 0x1e;
    }
  }
  return;
}


