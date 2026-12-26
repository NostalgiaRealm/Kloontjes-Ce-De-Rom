
/* ==== FUN_00467084 @ 00467084 ==== 
 * signature: undefined __stdcall FUN_00467084(int * param_1, int * param_2, short * param_3, char param_4)
 * body: 00467084-00467180
 */

void FUN_00467084(int *param_1,int *param_2,short *param_3,char param_4)

{
  uint *puVar1;
  short sVar2;
  undefined2 local_d4 [52];
  undefined4 *local_6c;
  undefined4 local_68 [8];
  code *local_48;
  code *local_3c;
  undefined2 local_18 [4];
  undefined4 local_10;
  undefined4 local_c;
  undefined *local_8;
  
  local_10 = *(undefined4 *)(*param_1 + 2);
  local_c = *(undefined4 *)(*param_1 + 6);
  FUN_004dc5bc(&local_8);
  FUN_004ddd7b(local_d4);
  FUN_004358d2(local_18);
  FUN_004dc040(local_18);
  FUN_004ded0e(local_68);
  local_48 = FUN_00467030;
  if (param_4 != '\0') {
    local_3c = FUN_004eb1ec;
  }
  local_6c = local_68;
  DAT_005340cc = 0;
  DAT_005340d4 = 0;
  FUN_00467181(param_1,(short *)&local_10);
  FUN_004dc089((undefined *)local_d4);
  FUN_004debdf(local_8);
  if ((DAT_005340d4 == 0) && (DAT_005340cc == 0)) {
    DAT_005340cc = *(short *)(**(int **)(*DAT_00531744 + 0x16) + 0x20);
    if ((1 < DAT_005340cc) && (DAT_005340cc < 9)) {
      sVar2 = DAT_005340cc;
      puVar1 = (uint *)FUN_004bddec(DAT_005340cc);
      FUN_00466fee(puVar1,sVar2);
    }
  }
  *param_2 = DAT_005340d4;
  *param_3 = DAT_005340cc;
  return;
}


