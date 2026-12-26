
/* ==== FUN_15f8_97dc @ 15f8:97dc ==== 
 * signature: undefined4 __stdcall16far FUN_15f8_97dc(undefined4 param_1)
 * body: 15f8:97dc-15f8:984b
 */

undefined4 __stdcall16far FUN_15f8_97dc(undefined4 *param_1)

{
  char cVar1;
  undefined2 unaff_SS;
  undefined4 uVar2;
  long local_1a;
  long *local_16;
  undefined2 local_12;
  undefined2 local_10;
  undefined4 *local_e;
  long local_a;
  int local_6;
  int iStack_4;
  
  local_6 = 0;
  iStack_4 = 0;
  local_12 = 6;
  local_10 = 0;
  local_e = param_1;
  cVar1 = FUN_1510_0464((long *)CONCAT22(unaff_SS,&local_a),(long *)CONCAT22(unaff_SS,&local_1a),
                        (undefined4 *)CONCAT22(unaff_SS,&local_12),1,0x2c1,0,param_1);
  if ((cVar1 != '\0') && (local_a == 0)) {
    uVar2 = FUN_15f8_9ca6(&local_1a,unaff_SS);
    iStack_4 = (int)((ulong)uVar2 >> 0x10);
    local_6 = (int)uVar2;
    if (iStack_4 == 0 && local_6 == 0) {
      FUN_1058_078a(local_1a,local_16);
    }
  }
  return CONCAT22(iStack_4,local_6);
}


