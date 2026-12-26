
/* ==== FUN_10003f44 @ 10003f44 ==== 
 * signature: undefined4 __cdecl FUN_10003f44(undefined4 * param_1, int param_2)
 * body: 10003f44-10004191
 */

undefined4 __cdecl FUN_10003f44(undefined4 *param_1,int param_2)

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
  local_1c = FUN_10002c48();
  if (((local_1c == (undefined4 *)0x0) || (local_18 = FUN_10002c48(), local_18 == (undefined4 *)0x0)
      ) || (local_14 = FUN_10002c48(), local_14 == (undefined4 *)0x0)) {
LAB_10004157:
    puVar2 = *local_8;
    while (puVar2 != (undefined4 *)0x0) {
      **local_8 = DAT_10007178;
      DAT_10007178 = *local_8;
      local_8 = local_8 + 1;
      puVar2 = *local_8;
    }
    return 0xffffffff;
  }
  uVar3 = FUN_100042a8((uint)param_1,&local_c);
  if (uVar3 == 0) {
    piVar4 = local_c;
    if (((byte)local_c[1] & 3) != 2) goto LAB_10004157;
  }
  else {
    piVar4 = *local_8;
    local_8 = local_8 + 1;
  }
  piVar4[1] = (int)param_1;
  piVar4[1] = (uint)param_1 & 0xfffffffd | 1;
  *param_1 = piVar4;
  if (uVar3 == 0xfffffffd) {
    DAT_10007180 = (int)param_1 + param_2;
    FUN_10004225(piVar4,param_2,0x1000717c,(int *)&local_8);
    PTR_DAT_10007170 = (undefined *)piVar4;
    PTR_DAT_10007174 = (undefined *)piVar4;
  }
  else {
    piVar6 = piVar4;
    if (uVar3 == 0xfffffffe) {
      uVar3 = FUN_100042a8(DAT_10007180 - 1,&local_c);
      if (uVar3 != 1) {
        FUN_10003b6b();
      }
      uVar3 = local_c[1];
      uVar1 = *(uint *)(*local_c + 4);
      DAT_10007180 = param_2 + (int)param_1;
      *piVar4 = (int)&DAT_1000717c;
      piVar5 = local_c;
      param_2 = (uVar1 & 0xfffffffc) - (uVar3 & 0xfffffffc);
    }
    else {
      if (uVar3 == 0xffffffff) {
        FUN_10004225(piVar4,param_2,(int)PTR_DAT_10007170,(int *)&local_8);
        PTR_DAT_10007170 = (undefined *)piVar4;
        goto LAB_10004125;
      }
      if (uVar3 == 0) {
        piVar6 = (int *)*local_c;
        piVar5 = piVar4;
        if (piVar6 == &DAT_1000717c) {
          DAT_10007180 = (local_c[1] & 0xfffffffcU) + param_2;
          goto LAB_10004125;
        }
      }
      else {
        if (((byte)local_c[1] & 3) != 2) goto LAB_10004157;
        if (((undefined4 *)*local_c == &DAT_1000717c) &&
           (uVar3 = (piVar4[1] & 0xfffffffcU) + param_2, DAT_10007180 < uVar3)) {
          DAT_10007180 = uVar3;
        }
        FUN_10004225(piVar4,param_2,*local_c,(int *)&local_8);
        piVar5 = local_c;
        param_2 = (*(uint *)(*local_c + 4) & 0xfffffffc) - (local_c[1] & 0xfffffffcU);
      }
    }
    FUN_10004225(piVar5,param_2,(int)piVar6,(int *)&local_8);
  }
LAB_10004125:
  if ((param_1 < (undefined4 *)(*(uint *)(PTR_DAT_10007174 + 4) & 0xfffffffc)) &&
     (DAT_10007184 <= ((*(uint *)(*piVar4 + 4) & 0xfffffffc) - (piVar4[1] & 0xfffffffcU)) - 4)) {
    PTR_DAT_10007174 = (undefined *)piVar4;
  }
  return 0;
}


