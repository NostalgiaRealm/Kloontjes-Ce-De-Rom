
/* ==== FUN_004bf6fe @ 004bf6fe ==== 
 * signature: undefined __stdcall FUN_004bf6fe(short param_1, char param_2)
 * body: 004bf6fe-004bf73f
 */

void FUN_004bf6fe(short param_1,char param_2)

{
  undefined4 *extraout_EAX;
  uint *puVar1;
  
  puVar1 = FUN_004dfe9e(0x414c5254,param_1);
  if (extraout_EAX == (undefined4 *)0x0) {
    FUN_004e0ac8();
  }
  else {
    FUN_004bf699((short *)*extraout_EAX,(short *)&DAT_0052ce4e);
    if (param_2 == '\0') {
      FUN_00409296((short)puVar1,(undefined *)0x0);
    }
    else {
      FUN_004092a8((short)puVar1,(undefined *)0x0);
    }
  }
  return;
}


