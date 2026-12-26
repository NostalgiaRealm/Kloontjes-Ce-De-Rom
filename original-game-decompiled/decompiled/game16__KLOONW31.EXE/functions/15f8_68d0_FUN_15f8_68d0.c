
/* ==== FUN_15f8_68d0 @ 15f8:68d0 ==== 
 * signature: undefined __stdcall16far FUN_15f8_68d0(long param_1, long param_2, long * param_3, char param_4, long * param_5)
 * body: 15f8:68d0-15f8:6904;15f8:6906-15f8:6921
 */

void __stdcall16far
FUN_15f8_68d0(long param_1,long param_2,long *param_3,char param_4,long *param_5)

{
  undefined2 uVar1;
  undefined2 unaff_SS;
  undefined4 uVar2;
  uint local_6 [2];
  
  if (param_4 == '\0') {
    uVar2 = FUN_1528_0832(param_2,param_5);
    uVar1 = (undefined2)((ulong)param_3 >> 0x10);
    *(int *)((long *)param_3 + 1) = (int)uVar2;
    *(undefined2 *)((int)(long *)param_3 + 6) = (int)((ulong)uVar2 >> 0x10);
  }
  else {
    uVar1 = FUN_1090_02c6((uint *)CONCAT22(unaff_SS,local_6),param_3);
    if ((char)uVar1 != '\0') {
      FUN_1528_085e(param_1,param_2,local_6[0],local_6[1],param_5);
      return;
    }
  }
  return;
}


