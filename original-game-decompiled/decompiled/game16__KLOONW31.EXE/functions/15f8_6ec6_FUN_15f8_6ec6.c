
/* ==== FUN_15f8_6ec6 @ 15f8:6ec6 ==== 
 * signature: undefined __stdcall16far FUN_15f8_6ec6(long * param_1, char param_2, long * param_3)
 * body: 15f8:6ec6-15f8:6ef2;15f8:6ef4-15f8:6f0b
 */

void __stdcall16far FUN_15f8_6ec6(long *param_1,char param_2,long *param_3)

{
  undefined2 uVar1;
  undefined2 unaff_SS;
  undefined4 uVar2;
  uint local_6 [2];
  
  if (param_2 == '\0') {
    uVar2 = FUN_1528_0ad2((undefined2 *)param_3);
    uVar1 = (undefined2)((ulong)param_1 >> 0x10);
    *(int *)((long *)param_1 + 1) = (int)uVar2;
    *(undefined2 *)((int)(long *)param_1 + 6) = (int)((ulong)uVar2 >> 0x10);
  }
  else {
    uVar1 = FUN_1090_02c6((uint *)CONCAT22(unaff_SS,local_6),param_1);
    if ((char)uVar1 != '\0') {
      FUN_1528_0a6a(local_6[0],local_6[1],param_3);
      return;
    }
  }
  return;
}


