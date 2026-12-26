
/* ==== FUN_00492654 @ 00492654 ==== 
 * signature: short __stdcall FUN_00492654(byte * param_1)
 * body: 00492654-004926ad
 */

short FUN_00492654(byte *param_1)

{
  short sVar1;
  bool bVar2;
  undefined3 extraout_var;
  short sVar3;
  byte local_108 [264];
  
  sVar3 = 1;
  sVar1 = *(short *)(*(int *)*DAT_0052d490 + 8);
  if (0 < sVar1) {
    do {
      FUN_004169c7(sVar3,local_108);
      bVar2 = FUN_0046a429(local_108,param_1);
      if ((short)CONCAT31(extraout_var,bVar2) == 0) {
        return sVar3;
      }
      sVar3 = sVar3 + 1;
    } while (sVar3 <= sVar1);
  }
  return -1;
}


