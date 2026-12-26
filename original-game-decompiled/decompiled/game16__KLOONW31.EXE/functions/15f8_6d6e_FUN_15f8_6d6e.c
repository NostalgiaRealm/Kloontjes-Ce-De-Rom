
/* ==== FUN_15f8_6d6e @ 15f8:6d6e ==== 
 * signature: undefined __stdcall16far FUN_15f8_6d6e(long * param_1, char param_2, long * param_3)
 * body: 15f8:6d6e-15f8:6dc3
 */

void __stdcall16far FUN_15f8_6d6e(long *param_1,char param_2,long *param_3)

{
  bool bVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  undefined2 unaff_SS;
  uint local_6;
  int local_4;
  
  uVar3 = (undefined2)((ulong)param_3 >> 0x10);
  if (param_2 == '\0') {
    bVar1 = FUN_1520_078e((int *)(long *)param_3,uVar3);
    uVar3 = (undefined2)((ulong)param_1 >> 0x10);
    *(uint *)((long *)param_1 + 1) = (uint)bVar1;
    *(undefined2 *)((int)(long *)param_1 + 6) = 0;
  }
  else {
    uVar2 = FUN_1090_02c6((uint *)CONCAT22(unaff_SS,&local_6),param_1);
    if ((char)uVar2 != '\0') {
      FUN_1520_0726(local_4 != 0 || local_6 != 0,(long *)param_3,uVar3);
      return;
    }
  }
  return;
}


