
/* ==== FUN_10003e40 @ 10003e40 ==== 
 * signature: undefined __fastcall FUN_10003e40(undefined4 * param_1)
 * body: 10003e40-10003e71
 */

void __fastcall FUN_10003e40(undefined4 *param_1)

{
  int *piVar1;
  void *pvVar2;
  
  piVar1 = (int *)param_1[5];
  *param_1 = &PTR_FUN_1000b3c8;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))(piVar1);
  }
  pvVar2 = (void *)param_1[0x211];
  if (pvVar2 != (void *)0x0) {
    FUN_10002000((int)pvVar2);
    FUN_100050a0(pvVar2);
  }
  return;
}


