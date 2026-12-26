
/* ==== FUN_10008ff0 @ 10008ff0 ==== 
 * signature: undefined4 __cdecl FUN_10008ff0(undefined4 * param_1, undefined4 param_2, uint param_3, uint param_4)
 * body: 10008ff0-10009248
 */

undefined4 __cdecl FUN_10008ff0(undefined4 *param_1,undefined4 param_2,uint param_3,uint param_4)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  
  bVar1 = false;
  if ((*(byte *)(param_1 + 3) & 0x40) == 0) {
    iVar2 = FUN_10009360(param_1,0,"TIFFWriteScanline");
    if (iVar2 == 0) {
      return 0xffffffff;
    }
  }
  if ((*(byte *)(param_1 + 3) & 0x10) == 0) {
    iVar2 = FUN_10009470((int)param_1,0,0xffffffff);
    if (iVar2 == 0) {
      return 0xffffffff;
    }
  }
  if ((uint)param_1[10] <= param_3) {
    if (*(short *)((int)param_1 + 0x72) == 2) {
      FUN_100062b0(*param_1,s_Can_not_change__ImageLength__whe_1002f700);
      return 0xffffffff;
    }
    bVar1 = true;
    param_1[10] = param_3 + 1;
  }
  if (*(short *)((int)param_1 + 0x72) == 2) {
    if (*(ushort *)((int)param_1 + 0x4e) <= (ushort)param_4) {
      FUN_100062b0(*param_1,s__d__Sample_out_of_range__max__d_1002f6e0);
      return 0xffffffff;
    }
    uVar3 = (param_4 & 0xffff) * param_1[0x2f] + param_3 / (uint)param_1[0x14];
  }
  else {
    uVar3 = param_3 / (uint)param_1[0x14];
  }
  if (param_1[0x49] != uVar3) {
    iVar2 = FUN_10009a10((int)param_1);
    if (iVar2 == 0) {
      return 0xffffffff;
    }
    param_1[0x49] = uVar3;
    if (((uint)param_1[0x2f] <= uVar3) && (bVar1)) {
      param_1[0x2f] = (uint)(param_1[10] + -1 + param_1[0x14]) / (uint)param_1[0x14];
    }
    param_1[0x47] = (uVar3 % (uint)param_1[0x2f]) * param_1[0x14];
    if ((*(byte *)(param_1 + 3) & 0x20) == 0) {
      iVar2 = (*(code *)param_1[0x53])(param_1);
      if (iVar2 == 0) {
        return 0xffffffff;
      }
      param_1[3] = param_1[3] | 0x20;
    }
    iVar2 = (*(code *)param_1[0x54])(param_1,param_4);
    if (iVar2 == 0) {
      return 0xffffffff;
    }
    param_1[3] = param_1[3] | 0x1000;
  }
  if ((uint)param_1[0x30] <= uVar3) {
    iVar2 = FUN_10009540((int)param_1,1,"TIFFWriteScanline");
    if (iVar2 == 0) {
      return 0xffffffff;
    }
  }
  if (param_3 != param_1[0x47]) {
    if (param_3 < (uint)param_1[0x47]) {
      param_1[0x47] = (uVar3 % (uint)param_1[0x2f]) * param_1[0x14];
      param_1[0x66] = param_1[100];
    }
    iVar2 = (*(code *)param_1[0x5d])(param_1,param_3 - param_1[0x47]);
    if (iVar2 == 0) {
      return 0xffffffff;
    }
    param_1[0x47] = param_3;
  }
  uVar4 = (*(code *)param_1[0x57])(param_1,param_2,param_1[0x62],param_4);
  param_1[0x47] = param_1[0x47] + 1;
  return uVar4;
}


