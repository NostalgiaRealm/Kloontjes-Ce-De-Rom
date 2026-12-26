
/* ==== FUN_0051ed8c @ 0051ed8c ==== 
 * signature: undefined4 __stdcall FUN_0051ed8c(void)
 * body: 0051ed8c-0051ee38
 */

undefined4 FUN_0051ed8c(void)

{
  int iVar1;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  timeGetTime();
  if (DAT_0052ae98 == (int *)0x0) {
    (**(code **)(*DAT_00535a0c + 0x24))(DAT_00535a0c,0);
    iVar1 = (**(code **)(*DAT_00535a0c + 0x10))(DAT_00535a0c,&DAT_005359d8,&DAT_0052ae98,0);
    if ((-1 < iVar1) && (DAT_0052ae98 != (int *)0x0)) {
      local_28 = 0;
      local_24 = 0;
      local_20 = 0;
      (**(code **)(*DAT_0052ae98 + 0x1c))(DAT_0052ae98,&local_28);
      local_10 = 0;
      local_c = 0;
      local_8 = 0x3f800000;
      local_1c = 0;
      local_18 = 0x3f800000;
      local_14 = 0;
      (**(code **)(*DAT_0052ae98 + 0x18))(DAT_0052ae98,&local_10,&local_1c);
      DAT_0052aeac = 1;
      return 1;
    }
  }
  return 0;
}


