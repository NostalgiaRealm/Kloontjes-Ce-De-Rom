
/* ==== FUN_15c0_e326 @ 15c0:e326 ==== 
 * signature: uint __stdcall16far FUN_15c0_e326(undefined4 param_1, int * param_2)
 * body: 15c0:e326-15c0:e3c6
 */

uint __stdcall16far FUN_15c0_e326(long param_1,int *param_2)

{
  char cVar1;
  uint uVar2;
  undefined2 unaff_SS;
  long local_122;
  int local_11e;
  int local_a [2];
  long local_6;
  
  uVar2 = 0;
  local_a[0] = 0;
  local_a[1] = 0;
  cVar1 = FUN_15c0_eda2(param_2);
  if (cVar1 != '\0') {
    uVar2 = FUN_15c0_efdc((long *)CONCAT22(unaff_SS,&local_122),param_1,param_2);
    if ((uVar2 == 0) && (local_11e == 4)) {
      local_6 = 0;
      uVar2 = FUN_11c0_0084(&local_6,unaff_SS,(long *)CONCAT22(unaff_SS,&local_122));
      if (uVar2 == 0) {
        uVar2 = FUN_11c0_0164(local_6);
      }
      if (uVar2 == 0) {
        uVar2 = FUN_1608_74ac((int *)CONCAT22(unaff_SS,local_a),local_6);
      }
      if (uVar2 == 0) {
        FUN_15c0_f250(local_a[0],local_a[1],param_2);
      }
      if (local_6 != 0) {
        FUN_11c0_002e((int)local_6,(int)((ulong)local_6 >> 0x10));
      }
    }
  }
  return uVar2;
}


