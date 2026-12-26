
/* ==== FUN_0047cba9 @ 0047cba9 ==== 
 * signature: undefined4 __stdcall FUN_0047cba9(int param_1, uint * param_2, undefined4 param_3, undefined4 param_4)
 * body: 0047cba9-0047ccfb
 */

undefined4 FUN_0047cba9(int param_1,uint *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint *puVar2;
  byte bVar3;
  undefined4 uVar4;
  ushort uVar5;
  double local_14;
  
  puVar2 = param_2;
  iVar1 = param_1;
  if ((param_1 != 1) || (DAT_0053497e != 1)) {
    uVar4 = FUN_0047494b((byte *)&param_1);
    if (((char)uVar4 != '\0') && (uVar4 = FUN_0047494b((byte *)&DAT_0053497e), (char)uVar4 != '\0'))
    {
      local_14 = *(double *)*param_2 - *(double *)*DAT_00534982;
      if (0.0 <= local_14) {
        if (0.0 < local_14) {
          local_14 = 1.0;
        }
      }
      else {
        local_14 = -1.0;
      }
      uVar5 = (double)(int)(short)param_3 == local_14 ^ (ushort)param_4;
      goto LAB_0047ccbd;
    }
    if ((short)param_3 == 0) {
      if ((iVar1 == 2) || (DAT_0053497e == 2)) {
        uVar5 = puVar2 == DAT_00534982 ^ (ushort)param_4;
      }
      else {
        uVar5 = (puVar2 == DAT_00534982 && iVar1 == DAT_0053497e) ^ (ushort)param_4;
      }
      goto LAB_0047ccbd;
    }
  }
  bVar3 = FUN_00474a82(&param_1,&DAT_0053497e,(short)param_3,(byte)param_4);
  uVar5 = (ushort)(char)bVar3;
LAB_0047ccbd:
  FUN_004825f0(param_1,param_2);
  FUN_004825f0(DAT_0053497e,DAT_00534982);
  DAT_00534982 = (uint *)(int)(short)uVar5;
  DAT_0053497a = DAT_0053497a + -8;
  DAT_0053497e = 4;
  return 0;
}


