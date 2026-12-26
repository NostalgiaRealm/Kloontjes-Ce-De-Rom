
/* ==== FUN_15f8_6922 @ 15f8:6922 ==== 
 * signature: undefined __stdcall16far FUN_15f8_6922(undefined4 param_1, long * param_2, char param_3, long * param_4)
 * body: 15f8:6922-15f8:694e;15f8:6950-15f8:696b
 */

void __stdcall16far FUN_15f8_6922(undefined4 param_1,long *param_2,char param_3,long *param_4)

{
  undefined2 uVar1;
  undefined2 unaff_SS;
  undefined4 uVar2;
  uint local_6 [2];
  
  if (param_3 == '\0') {
    uVar2 = FUN_15f8_dad8(param_1,param_4);
    uVar1 = (undefined2)((ulong)param_2 >> 0x10);
    *(int *)((long *)param_2 + 1) = (int)uVar2;
    *(undefined2 *)((int)(long *)param_2 + 6) = (int)((ulong)uVar2 >> 0x10);
  }
  else {
    uVar1 = FUN_1090_02c6((uint *)CONCAT22(unaff_SS,local_6),param_2);
    if ((char)uVar1 != '\0') {
      FUN_15f8_db2a(local_6[0],local_6[1],(long *)param_4,(int)((ulong)param_4 >> 0x10));
      return;
    }
  }
  return;
}


