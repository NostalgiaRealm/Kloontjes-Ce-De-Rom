
/* ==== FUN_15f8_a180 @ 15f8:a180 ==== 
 * signature: int __stdcall16far FUN_15f8_a180(char param_1, byte * param_2, long * param_3)
 * body: 15f8:a180-15f8:a1f5
 */

int __stdcall16far FUN_15f8_a180(char param_1,byte *param_2,long *param_3)

{
  undefined2 uVar1;
  int iVar2;
  undefined2 unaff_SS;
  byte local_10e [263];
  char local_7;
  ulong *local_6;
  
  uVar1 = FUN_1520_02e8((byte *)CONCAT22(unaff_SS,local_10e),param_3);
  local_7 = (char)uVar1;
  local_6 = (ulong *)FUN_1518_047e(param_3);
  iVar2 = FUN_15f8_a07e(param_1,param_2,param_3);
  if (iVar2 == 0) {
    uVar1 = (undefined2)((ulong)param_3 >> 0x10);
    if (local_7 != '\0') {
      FUN_1520_0270((byte *)CONCAT22(unaff_SS,local_10e),(long *)param_3,uVar1);
    }
    if (local_6 != (ulong *)0x0) {
      FUN_1518_0518(local_6,(long *)param_3,uVar1);
    }
  }
  FUN_1058_0774((long *)local_6);
  return iVar2;
}


