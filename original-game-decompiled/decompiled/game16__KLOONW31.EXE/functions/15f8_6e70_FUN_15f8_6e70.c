
/* ==== FUN_15f8_6e70 @ 15f8:6e70 ==== 
 * signature: undefined __stdcall16far FUN_15f8_6e70(long * param_1, char param_2, int * param_3)
 * body: 15f8:6e70-15f8:6ec5
 */

void __stdcall16far FUN_15f8_6e70(long *param_1,char param_2,int *param_3)

{
  char cVar1;
  undefined2 uVar2;
  undefined2 unaff_SS;
  uint local_6;
  int local_4;
  
  if (param_2 == '\0') {
    cVar1 = FUN_1520_08c4(param_3);
    uVar2 = (undefined2)((ulong)param_1 >> 0x10);
    *(uint *)((long *)param_1 + 1) = (uint)(cVar1 != '\0');
    *(undefined2 *)((int)(long *)param_1 + 6) = 0;
  }
  else {
    uVar2 = FUN_1090_02c6((uint *)CONCAT22(unaff_SS,&local_6),param_1);
    if ((char)uVar2 != '\0') {
      FUN_1520_085a(local_4 != 0 || local_6 != 0,(undefined4 *)(int *)param_3,
                    (int)((ulong)param_3 >> 0x10));
      return;
    }
  }
  return;
}


