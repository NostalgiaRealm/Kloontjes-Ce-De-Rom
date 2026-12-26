
/* ==== FUN_1001c7e0 @ 1001c7e0 ==== 
 * signature: undefined4 * __stdcall FUN_1001c7e0(undefined4 param_1, undefined4 param_2, undefined4 param_3, int param_4, undefined4 param_5, void * param_6)
 * body: 1001c7e0-1001c967
 */

undefined4 *
FUN_1001c7e0(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4,undefined4 param_5
            ,void *param_6)

{
  void *pvVar1;
  undefined4 *puVar2;
  
  switch(param_2) {
  case 1:
    break;
  case 2:
    pvVar1 = (void *)FUN_1001cff0(0x28,param_6);
    if (pvVar1 != (void *)0x0) {
      puVar2 = FUN_1001d020(pvVar1,param_1,param_3,param_2,param_4,param_6);
      return puVar2;
    }
    return (undefined4 *)0x0;
  case 3:
    pvVar1 = (void *)FUN_1001d2a0(0x28,param_6);
    if (pvVar1 != (void *)0x0) {
      puVar2 = FUN_1001d2d0(pvVar1,param_1,param_3,param_2,param_4,param_6);
      return puVar2;
    }
    return (undefined4 *)0x0;
  default:
    return (undefined4 *)0x0;
  case 6:
    pvVar1 = (void *)FUN_1001d4e0(0x28,param_6);
    if (pvVar1 != (void *)0x0) {
      puVar2 = FUN_1001d510(pvVar1,param_1,param_3,param_2,param_4,param_6);
      return puVar2;
    }
    return (undefined4 *)0x0;
  case 8:
    pvVar1 = (void *)FUN_1001d690(0x28,param_6);
    if (pvVar1 != (void *)0x0) {
      puVar2 = FUN_1001d6c0(pvVar1,param_1,param_3,param_2,param_4,param_6);
      return puVar2;
    }
    return (undefined4 *)0x0;
  case 9:
    pvVar1 = (void *)FUN_1001d880(0x30,param_6);
    if (pvVar1 != (void *)0x0) {
      puVar2 = FUN_1001d8b0(pvVar1,param_1,param_3,param_2,param_4,param_6);
      return puVar2;
    }
    return (undefined4 *)0x0;
  case 0xb:
    pvVar1 = (void *)FUN_1001daf0(0x28,param_6);
    if (pvVar1 != (void *)0x0) {
      puVar2 = FUN_1001db20(pvVar1,param_1,param_3,param_2,param_4,param_6);
      return puVar2;
    }
    return (undefined4 *)0x0;
  }
  pvVar1 = (void *)FUN_1001ce40(0x24,param_6);
  if (pvVar1 != (void *)0x0) {
    puVar2 = FUN_1001ce70(pvVar1,param_1,param_3,param_2,param_4,param_6);
    return puVar2;
  }
  return (undefined4 *)0x0;
}


