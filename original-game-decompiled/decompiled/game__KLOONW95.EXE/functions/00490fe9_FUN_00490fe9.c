
/* ==== FUN_00490fe9 @ 00490fe9 ==== 
 * signature: undefined * __stdcall FUN_00490fe9(undefined4 param_1)
 * body: 00490fe9-00491044
 */

undefined * FUN_00490fe9(undefined4 *param_1)

{
  char cVar1;
  undefined *puVar2;
  undefined4 local_18;
  undefined4 *local_14;
  int local_10;
  undefined *local_c;
  uint *local_8;
  
  puVar2 = (undefined *)0x0;
  local_14 = param_1;
  local_18 = 6;
  cVar1 = FUN_00490ba5(param_1,0x2c1,1,&local_18,&local_c,&local_10);
  if ((cVar1 != '\0') && (local_10 == 0)) {
    puVar2 = FUN_004914bc(&local_c);
    if (puVar2 == (undefined *)0x0) {
      FUN_004825f0((int)local_c,local_8);
    }
  }
  return puVar2;
}


