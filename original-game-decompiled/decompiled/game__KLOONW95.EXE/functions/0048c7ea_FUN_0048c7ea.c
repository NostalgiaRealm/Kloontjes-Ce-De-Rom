
/* ==== FUN_0048c7ea @ 0048c7ea ==== 
 * signature: undefined4 __stdcall FUN_0048c7ea(int * param_1, char param_2, short param_3, int * param_4)
 * body: 0048c7ea-0048c93c
 */

undefined4 FUN_0048c7ea(int *param_1,char param_2,short param_3,int *param_4)

{
  bool bVar1;
  short sVar2;
  undefined3 extraout_var;
  undefined3 extraout_var_00;
  undefined3 extraout_var_01;
  int iVar3;
  byte local_110 [264];
  int local_8;
  
  sVar2 = *(short *)(*param_1 + 8);
  if (param_3 == 0xa5) {
    if (param_2 == '\0') {
      FUN_0049270a(sVar2,local_110);
      iVar3 = FUN_004821f1(param_4,local_110);
    }
    else {
      bVar1 = FUN_004817ab(param_4);
      iVar3 = CONCAT31(extraout_var,bVar1);
      if (bVar1) {
        FUN_004821a8((undefined4 *)param_4[1],local_110);
        iVar3 = FUN_0049271a(sVar2,local_110);
      }
    }
    goto LAB_0048c933;
  }
  if (param_3 == 0xd8) {
    if (param_2 != '\0') {
      iVar3 = FUN_00481708(0x39);
      goto LAB_0048c933;
    }
    *param_4 = 4;
  }
  else {
    if (param_3 == 0x167) {
      if (param_2 == '\0') {
        FUN_0049272a(sVar2,local_110);
        iVar3 = FUN_004821f1(param_4,local_110);
      }
      else {
        bVar1 = FUN_004817ab(param_4);
        iVar3 = CONCAT31(extraout_var_00,bVar1);
        if (bVar1) {
          FUN_004821a8((undefined4 *)param_4[1],local_110);
          iVar3 = FUN_00492765(sVar2,local_110);
        }
      }
      goto LAB_0048c933;
    }
    if (param_3 != 0x213) {
      return (uint)(uint3)(int3)(char)((ushort)param_3 >> 8) << 8;
    }
    if (param_2 != '\0') {
      bVar1 = FUN_004818c9(param_4,&local_8);
      iVar3 = CONCAT31(extraout_var_01,bVar1);
      if (bVar1) {
        iVar3 = FUN_004927b8(sVar2,(short)param_4[1]);
      }
      goto LAB_0048c933;
    }
    *param_4 = 4;
    iVar3 = FUN_0049277d(sVar2);
    sVar2 = (short)iVar3;
  }
  iVar3 = (int)sVar2;
  param_4[1] = iVar3;
LAB_0048c933:
  return CONCAT31((int3)((uint)iVar3 >> 8),1);
}


