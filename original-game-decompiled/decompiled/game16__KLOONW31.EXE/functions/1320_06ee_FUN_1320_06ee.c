
/* ==== FUN_1320_06ee @ 1320:06ee ==== 
 * signature: int __stdcall16far FUN_1320_06ee(byte param_1, int param_2, long param_3)
 * body: 1320:06ee-1320:07ba
 */

int __stdcall16far FUN_1320_06ee(byte param_1,int param_2,long param_3)

{
  byte *pbVar1;
  int *piVar2;
  uint uVar3;
  undefined2 uVar4;
  bool bVar5;
  uint local_4;
  
  uVar3 = 0;
  local_4 = 0;
  if (DAT_1628_0ba2 != 0) {
    uVar4 = (undefined2)((ulong)DAT_1628_0b9e >> 0x10);
    piVar2 = (int *)DAT_1628_0b9e;
    do {
      if ((*piVar2 == param_2) && (*(long *)(piVar2 + 1) == param_3)) {
        pbVar1 = (byte *)((int *)DAT_1628_0b9e + uVar3 * 4 + 3);
        *pbVar1 = *pbVar1 | param_1;
        goto LAB_1320_07b4;
      }
      piVar2 = piVar2 + 4;
      uVar3 = uVar3 + 1;
      local_4 = uVar3;
    } while (uVar3 < DAT_1628_0ba2);
  }
  DAT_1628_0ba2 = DAT_1628_0ba2 + 1;
  if (DAT_1628_0b9a == (ulong *)0x0) {
    DAT_1628_0b9a = (ulong *)FUN_1130_05c4(8);
    bVar5 = (int)((ulong)DAT_1628_0b9a >> 0x10) == 0 && (ulong *)DAT_1628_0b9a == (ulong *)0x0;
  }
  else {
    uVar3 = FUN_10c0_00f4((ulong)(DAT_1628_0ba2 * 8),(ulong *)DAT_1628_0b9a,
                          (int)((ulong)DAT_1628_0b9a >> 0x10));
    bVar5 = (char)uVar3 == '\0';
  }
  if (bVar5) {
    DAT_1628_0ba2 = DAT_1628_0ba2 - 1;
    return -1;
  }
  DAT_1628_0b9e = (int *)*DAT_1628_0b9a;
  ((int *)DAT_1628_0b9e)[local_4 * 4] = param_2;
  *(long *)((int *)DAT_1628_0b9e + local_4 * 4 + 1) = param_3;
  *(byte *)((int *)DAT_1628_0b9e + local_4 * 4 + 3) = param_1;
  uVar3 = local_4;
LAB_1320_07b4:
  return uVar3 + 1;
}


