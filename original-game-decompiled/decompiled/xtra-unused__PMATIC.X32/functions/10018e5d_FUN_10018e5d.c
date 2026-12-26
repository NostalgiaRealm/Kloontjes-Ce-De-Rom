
/* ==== FUN_10018e5d @ 10018e5d ==== 
 * signature: undefined4 __cdecl FUN_10018e5d(undefined4 * param_1, int param_2)
 * body: 10018e5d-100190aa
 */

undefined4 __cdecl FUN_10018e5d(undefined4 *param_1,int param_2)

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
  local_1c = FUN_100170f5();
  if (((local_1c == (undefined4 *)0x0) || (local_18 = FUN_100170f5(), local_18 == (undefined4 *)0x0)
      ) || (local_14 = FUN_100170f5(), local_14 == (undefined4 *)0x0)) {
LAB_10019070:
    puVar2 = *local_8;
    while (puVar2 != (undefined4 *)0x0) {
      **local_8 = DAT_10035bc8;
      DAT_10035bc8 = *local_8;
      local_8 = local_8 + 1;
      puVar2 = *local_8;
    }
    return 0xffffffff;
  }
  uVar3 = FUN_10019e76((uint)param_1,&local_c);
  if (uVar3 == 0) {
    piVar4 = local_c;
    if (((byte)local_c[1] & 3) != 2) goto LAB_10019070;
  }
  else {
    piVar4 = *local_8;
    local_8 = local_8 + 1;
  }
  piVar4[1] = (int)param_1;
  piVar4[1] = (uint)param_1 & 0xfffffffd | 1;
  *param_1 = piVar4;
  if (uVar3 == 0xfffffffd) {
    DAT_10035bd0 = (int)param_1 + param_2;
    FUN_100190ab(piVar4,param_2,0x10035bcc,(int *)&local_8);
    PTR_DAT_10035bc0 = (undefined *)piVar4;
    PTR_DAT_10035bc4 = (undefined *)piVar4;
  }
  else {
    piVar6 = piVar4;
    if (uVar3 == 0xfffffffe) {
      uVar3 = FUN_10019e76(DAT_10035bd0 - 1,&local_c);
      if (uVar3 != 1) {
        FUN_10017868();
      }
      uVar3 = local_c[1];
      uVar1 = *(uint *)(*local_c + 4);
      DAT_10035bd0 = param_2 + (int)param_1;
      *piVar4 = (int)&DAT_10035bcc;
      piVar5 = local_c;
      param_2 = (uVar1 & 0xfffffffc) - (uVar3 & 0xfffffffc);
    }
    else {
      if (uVar3 == 0xffffffff) {
        FUN_100190ab(piVar4,param_2,(int)PTR_DAT_10035bc0,(int *)&local_8);
        PTR_DAT_10035bc0 = (undefined *)piVar4;
        goto LAB_1001903e;
      }
      if (uVar3 == 0) {
        piVar6 = (int *)*local_c;
        piVar5 = piVar4;
        if (piVar6 == &DAT_10035bcc) {
          DAT_10035bd0 = (local_c[1] & 0xfffffffcU) + param_2;
          goto LAB_1001903e;
        }
      }
      else {
        if (((byte)local_c[1] & 3) != 2) goto LAB_10019070;
        if (((undefined4 *)*local_c == &DAT_10035bcc) &&
           (uVar3 = (piVar4[1] & 0xfffffffcU) + param_2, DAT_10035bd0 < uVar3)) {
          DAT_10035bd0 = uVar3;
        }
        FUN_100190ab(piVar4,param_2,*local_c,(int *)&local_8);
        piVar5 = local_c;
        param_2 = (*(uint *)(*local_c + 4) & 0xfffffffc) - (local_c[1] & 0xfffffffcU);
      }
    }
    FUN_100190ab(piVar5,param_2,(int)piVar6,(int *)&local_8);
  }
LAB_1001903e:
  if ((param_1 < (undefined4 *)(*(uint *)(PTR_DAT_10035bc4 + 4) & 0xfffffffc)) &&
     (DAT_10035bd4 <= ((*(uint *)(*piVar4 + 4) & 0xfffffffc) - (piVar4[1] & 0xfffffffcU)) - 4)) {
    PTR_DAT_10035bc4 = (undefined *)piVar4;
  }
  return 0;
}


