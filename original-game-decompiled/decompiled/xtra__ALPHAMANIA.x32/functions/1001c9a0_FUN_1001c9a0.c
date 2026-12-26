
/* ==== FUN_1001c9a0 @ 1001c9a0 ==== 
 * signature: undefined4 * __stdcall FUN_1001c9a0(undefined4 param_1, int * param_2, int param_3, int * param_4, void * param_5)
 * body: 1001c9a0-1001cb8f
 */

undefined4 * FUN_1001c9a0(undefined4 param_1,int *param_2,int param_3,int *param_4,void *param_5)

{
  void *pvVar1;
  undefined4 *puVar2;
  
  switch(param_1) {
  case 1:
    break;
  case 2:
    pvVar1 = (void *)FUN_1001cff0(0x28,param_5);
    if (pvVar1 != (void *)0x0) {
      puVar2 = FUN_1001d070(pvVar1,param_2,param_1,param_3,param_5,param_4);
      return puVar2;
    }
    return (undefined4 *)0x0;
  case 3:
    pvVar1 = (void *)FUN_1001d2a0(0x28,param_5);
    if (pvVar1 != (void *)0x0) {
      puVar2 = FUN_1001d330(pvVar1,param_2,param_1,param_3,param_5,param_4);
      return puVar2;
    }
    return (undefined4 *)0x0;
  default:
    return (undefined4 *)0x0;
  case 6:
    pvVar1 = (void *)FUN_1001d4e0(0x28,param_5);
    if (pvVar1 != (void *)0x0) {
      puVar2 = FUN_1001d550(pvVar1,param_2,param_1,param_3,param_5,param_4);
      return puVar2;
    }
    return (undefined4 *)0x0;
  case 7:
    pvVar1 = (void *)FUN_1001dce0(0x28,param_5);
    if (pvVar1 != (void *)0x0) {
      puVar2 = FUN_1001dda0(pvVar1,param_2,param_1,param_3,param_5,param_4);
      return puVar2;
    }
    return (undefined4 *)0x0;
  case 8:
    pvVar1 = (void *)FUN_1001d690(0x28,param_5);
    if (pvVar1 != (void *)0x0) {
      puVar2 = FUN_1001d700(pvVar1,param_2,param_1,param_3,param_5,param_4);
      return puVar2;
    }
    return (undefined4 *)0x0;
  case 9:
    pvVar1 = (void *)FUN_1001d880(0x30,param_5);
    if (pvVar1 != (void *)0x0) {
      puVar2 = FUN_1001d8f0(pvVar1,param_2,param_1,param_3,param_5,param_4);
      return puVar2;
    }
    return (undefined4 *)0x0;
  case 10:
    pvVar1 = (void *)FUN_1001dfe0(0x28,param_5);
    if (pvVar1 != (void *)0x0) {
      puVar2 = FUN_1001e050(pvVar1,param_2,param_1,param_3,param_5,param_4);
      return puVar2;
    }
    return (undefined4 *)0x0;
  case 0xb:
    pvVar1 = (void *)FUN_1001daf0(0x28,param_5);
    if (pvVar1 != (void *)0x0) {
      puVar2 = FUN_1001db60(pvVar1,param_2,param_1,param_3,param_5,param_4);
      return puVar2;
    }
    return (undefined4 *)0x0;
  }
  pvVar1 = (void *)FUN_1001ce40(0x24,param_5);
  if (pvVar1 != (void *)0x0) {
    puVar2 = FUN_1001ceb0(pvVar1,param_2,param_1,param_3,param_5,param_4);
    return puVar2;
  }
  return (undefined4 *)0x0;
}


