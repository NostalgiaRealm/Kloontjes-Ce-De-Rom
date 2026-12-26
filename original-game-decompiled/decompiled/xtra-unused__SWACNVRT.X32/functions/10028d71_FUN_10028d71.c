
/* ==== FUN_10028d71 @ 10028d71 ==== 
 * signature: undefined4 __cdecl FUN_10028d71(undefined4 * param_1, int param_2)
 * body: 10028d71-10028fbe
 */

undefined4 __cdecl FUN_10028d71(undefined4 *param_1,int param_2)

{
  uint uVar1;
  undefined4 *puVar2;
  uint uVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  undefined4 *local_1c;
  undefined4 *local_18;
  undefined4 *local_14;
  undefined4 local_10;
  int *local_c;
  undefined4 **local_8;
  
  local_8 = &local_1c;
  local_1c = (undefined4 *)0x0;
  local_18 = (undefined4 *)0x0;
  local_14 = (undefined4 *)0x0;
  local_10 = 0;
  local_1c = FUN_10026493();
  if (((local_1c == (undefined4 *)0x0) || (local_18 = FUN_10026493(), local_18 == (undefined4 *)0x0)
      ) || (local_14 = FUN_10026493(), local_14 == (undefined4 *)0x0)) {
LAB_10028f84:
    puVar2 = *local_8;
    while (puVar2 != (undefined4 *)0x0) {
      **local_8 = DAT_1008d178;
      DAT_1008d178 = *local_8;
      local_8 = local_8 + 1;
      puVar2 = *local_8;
    }
    return 0xffffffff;
  }
  uVar3 = FUN_1002b5c9((uint)param_1,&local_c);
  if (uVar3 == 0) {
    piVar4 = local_c;
    if (((byte)local_c[1] & 3) != 2) goto LAB_10028f84;
  }
  else {
    piVar4 = *local_8;
    local_8 = local_8 + 1;
  }
  piVar4[1] = (int)param_1;
  piVar4[1] = (uint)param_1 & 0xfffffffd | 1;
  *param_1 = piVar4;
  if (uVar3 == 0xfffffffd) {
    DAT_1008d180 = (int)param_1 + param_2;
    FUN_10029052(piVar4,param_2,0x1008d17c,(int *)&local_8);
    PTR_DAT_1008d170 = (undefined *)piVar4;
    PTR_DAT_1008d174 = (undefined *)piVar4;
  }
  else {
    piVar6 = piVar4;
    if (uVar3 == 0xfffffffe) {
      uVar3 = FUN_1002b5c9(DAT_1008d180 - 1,&local_c);
      if (uVar3 != 1) {
        FUN_100264c1();
      }
      uVar3 = local_c[1];
      uVar1 = *(uint *)(*local_c + 4);
      DAT_1008d180 = param_2 + (int)param_1;
      *piVar4 = (int)&DAT_1008d17c;
      piVar5 = local_c;
      param_2 = (uVar1 & 0xfffffffc) - (uVar3 & 0xfffffffc);
    }
    else {
      if (uVar3 == 0xffffffff) {
        FUN_10029052(piVar4,param_2,(int)PTR_DAT_1008d170,(int *)&local_8);
        PTR_DAT_1008d170 = (undefined *)piVar4;
        goto LAB_10028f52;
      }
      if (uVar3 == 0) {
        piVar6 = (int *)*local_c;
        piVar5 = piVar4;
        if (piVar6 == &DAT_1008d17c) {
          DAT_1008d180 = (local_c[1] & 0xfffffffcU) + param_2;
          goto LAB_10028f52;
        }
      }
      else {
        if (((byte)local_c[1] & 3) != 2) goto LAB_10028f84;
        if (((undefined4 *)*local_c == &DAT_1008d17c) &&
           (uVar3 = (piVar4[1] & 0xfffffffcU) + param_2, DAT_1008d180 < uVar3)) {
          DAT_1008d180 = uVar3;
        }
        FUN_10029052(piVar4,param_2,*local_c,(int *)&local_8);
        piVar5 = local_c;
        param_2 = (*(uint *)(*local_c + 4) & 0xfffffffc) - (local_c[1] & 0xfffffffcU);
      }
    }
    FUN_10029052(piVar5,param_2,(int)piVar6,(int *)&local_8);
  }
LAB_10028f52:
  if ((param_1 < (undefined4 *)(*(uint *)(PTR_DAT_1008d174 + 4) & 0xfffffffc)) &&
     (DAT_1008d184 <= ((*(uint *)(*piVar4 + 4) & 0xfffffffc) - (piVar4[1] & 0xfffffffcU)) - 4)) {
    PTR_DAT_1008d174 = (undefined *)piVar4;
  }
  return 0;
}


