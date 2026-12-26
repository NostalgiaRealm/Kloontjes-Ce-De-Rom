
/* ==== FUN_100124ca @ 100124ca ==== 
 * signature: int __cdecl FUN_100124ca(int * param_1, undefined * param_2, undefined * param_3, undefined4 param_4)
 * body: 100124ca-100127c2
 */

int __cdecl FUN_100124ca(int *param_1,undefined *param_2,undefined *param_3,undefined4 param_4)

{
  int iVar1;
  int local_8;
  
  local_8 = 0;
  if ((param_1 == (int *)0x0) || (iVar1 = FUN_100122fd(param_1,(int *)&DAT_1001d4f0), iVar1 != 0)) {
    if (param_2 == (undefined *)0x0) {
      local_8 = 0;
    }
    else {
      local_8 = (*(code *)param_2)(&DAT_1001d4f0,1,0x18,FUN_1000dec7,FUN_1000dee5,param_4);
    }
    if (local_8 != 0) {
      return local_8;
    }
    if ((param_3 != (undefined *)0x0) &&
       (local_8 = (*(code *)param_3)(&DAT_1001d4f0,1,&DAT_1001d450,1,FUN_10011612,param_4),
       local_8 != 0)) {
      return local_8;
    }
  }
  if ((param_1 == (int *)0x0) || (iVar1 = FUN_100122fd(param_1,(int *)&DAT_1001d500), iVar1 != 0)) {
    if (param_2 == (undefined *)0x0) {
      local_8 = 0;
    }
    else {
      local_8 = (*(code *)param_2)(&DAT_1001d500,1,0x5c,FUN_10001000,FUN_100010d7,param_4);
    }
    if (local_8 != 0) {
      return local_8;
    }
    if (param_3 != (undefined *)0x0) {
      iVar1 = (*(code *)param_3)(&DAT_1001d500,1,&DAT_1001d4d0,1,FUN_100117d9,param_4);
      if (iVar1 != 0) {
        return iVar1;
      }
      iVar1 = (*(code *)param_3)(&DAT_1001d500,1,&DAT_1001d4e0,1,FUN_100119e1,param_4);
      if (iVar1 != 0) {
        return iVar1;
      }
      local_8 = (*(code *)param_3)(&DAT_1001d500,1,&DAT_1001d460,1,FUN_10011bcf,param_4);
      if (local_8 != 0) {
        return local_8;
      }
    }
  }
  if ((param_1 == (int *)0x0) || (iVar1 = FUN_100122fd(param_1,(int *)&DAT_1001d510), iVar1 != 0)) {
    if (param_2 == (undefined *)0x0) {
      local_8 = 0;
    }
    else {
      local_8 = (*(code *)param_2)(&DAT_1001d510,1,0x5c,FUN_10008389,FUN_1000843d,param_4);
    }
    if ((((local_8 == 0) && (param_3 != (undefined *)0x0)) &&
        (local_8 = (*(code *)param_3)(&DAT_1001d510,1,&DAT_1001d4d0,1,FUN_10011d96,param_4),
        local_8 == 0)) &&
       (local_8 = (*(code *)param_3)(&DAT_1001d510,1,&DAT_1001d4e0,1,FUN_10011f9e,param_4),
       local_8 == 0)) {
      local_8 = (*(code *)param_3)(&DAT_1001d510,1,&DAT_1001d460,1,FUN_1001218c,param_4);
    }
  }
  return local_8;
}


