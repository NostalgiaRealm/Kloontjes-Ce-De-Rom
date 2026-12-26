
/* ==== FUN_004a50e9 @ 004a50e9 ==== 
 * signature: undefined __stdcall FUN_004a50e9(void)
 * body: 004a50e9-004a517f
 */

void FUN_004a50e9(void)

{
  undefined8 local_c;
  
  DAT_00534a80 = DAT_00531803;
  if (DAT_00531803 != '\0') {
    DAT_00531803 = '\0';
    DAT_00534a90 = DAT_0053180e;
    FUN_004debdf(DAT_0053180e);
    local_c = FUN_004352ed();
    FUN_004a50df();
    if (DAT_005317f8 == '\0') {
      DAT_0053180e = (undefined *)FUN_004fd77a(0,(undefined4 *)&local_c,&DAT_00527070,1,2,-1,0,0);
    }
    else {
      DAT_0053180e = (undefined *)FUN_0042a661(0,(undefined4 *)&local_c,&DAT_00527070,1,2,-1,0,0);
    }
    FUN_004655e0(0x5317f8,(undefined4 *)&local_c,2);
  }
  return;
}


