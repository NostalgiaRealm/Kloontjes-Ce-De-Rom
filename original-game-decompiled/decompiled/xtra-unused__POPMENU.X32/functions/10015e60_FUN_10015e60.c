
/* ==== FUN_10015e60 @ 10015e60 ==== 
 * signature: int __cdecl FUN_10015e60(int * param_1, undefined * param_2, undefined * param_3, undefined4 param_4)
 * body: 10015e60-100161d1
 */

int __cdecl FUN_10015e60(int *param_1,undefined *param_2,undefined *param_3,undefined4 param_4)

{
  int iVar1;
  int local_8;
  
  local_8 = 0;
  if ((param_1 == (int *)0x0) || (iVar1 = FUN_10015b1f(param_1,(int *)&DAT_10039a40), iVar1 != 0)) {
    if (param_2 == (undefined *)0x0) {
      local_8 = 0;
    }
    else {
      local_8 = (*(code *)param_2)(&DAT_10039a40,0x30000c1,0x1c,FUN_100207c0,FUN_100207d4,param_4);
    }
    if (local_8 != 0) {
      return local_8;
    }
    if ((param_3 != (undefined *)0x0) &&
       (local_8 = (*(code *)param_3)(&DAT_10039a40,0x30000c1,&DAT_10039810,0x30000c1,FUN_10017ec2,
                                     param_4), local_8 != 0)) {
      return local_8;
    }
  }
  if ((param_1 == (int *)0x0) || (iVar1 = FUN_10015b1f(param_1,(int *)&DAT_10039a50), iVar1 != 0)) {
    if (param_2 == (undefined *)0x0) {
      local_8 = 0;
    }
    else {
      local_8 = (*(code *)param_2)(&DAT_10039a50,0x30000c1,0x80,FUN_10020d15,FUN_10020d56,param_4);
    }
    if (local_8 != 0) {
      return local_8;
    }
    if (param_3 != (undefined *)0x0) {
      iVar1 = (*(code *)param_3)(&DAT_10039a50,0x30000c1,&DAT_10039820,0x30000c1,FUN_100132cf,
                                 param_4);
      if (iVar1 != 0) {
        return iVar1;
      }
      local_8 = (*(code *)param_3)(&DAT_10039a50,0x30000c1,&DAT_10039a30,0x30000c1,FUN_100109a2,
                                   param_4);
      if (local_8 != 0) {
        return local_8;
      }
    }
  }
  if ((param_1 == (int *)0x0) || (iVar1 = FUN_10015b1f(param_1,(int *)&DAT_10039a60), iVar1 != 0)) {
    if (param_2 == (undefined *)0x0) {
      local_8 = 0;
    }
    else {
      local_8 = (*(code *)param_2)(&DAT_10039a60,0x30000c1,0x9c,FUN_10021557,FUN_10021634,param_4);
    }
    if (local_8 != 0) {
      return local_8;
    }
    if (param_3 != (undefined *)0x0) {
      iVar1 = (*(code *)param_3)(&DAT_10039a60,0x30000c1,&DAT_10039820,0x30000c1,FUN_100130e2,
                                 param_4);
      if (iVar1 != 0) {
        return iVar1;
      }
      local_8 = (*(code *)param_3)(&DAT_10039a60,0x30000c1,&DAT_10039910,0x30000c1,FUN_1000b7f2,
                                   param_4);
      if (local_8 != 0) {
        return local_8;
      }
    }
  }
  if ((param_1 == (int *)0x0) || (iVar1 = FUN_10015b1f(param_1,(int *)&DAT_10039a70), iVar1 != 0)) {
    if (param_2 == (undefined *)0x0) {
      local_8 = 0;
    }
    else {
      local_8 = (*(code *)param_2)(&DAT_10039a70,0x30000c1,0x9c,FUN_1002382b,FUN_10023939,param_4);
    }
    if ((local_8 == 0) && (param_3 != (undefined *)0x0)) {
      local_8 = (*(code *)param_3)(&DAT_10039a70,0x30000c1,&DAT_10039920,0x30000c1,FUN_10025412,
                                   param_4);
    }
  }
  return local_8;
}


