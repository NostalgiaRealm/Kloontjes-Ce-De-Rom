
/* ==== FUN_15f8_6bec @ 15f8:6bec ==== 
 * signature: undefined __stdcall16far FUN_15f8_6bec(long * param_1, char param_2, long * param_3)
 * body: 15f8:6bec-15f8:6c51
 */

void __stdcall16far FUN_15f8_6bec(long *param_1,char param_2,long *param_3)

{
  char cVar1;
  undefined2 uVar2;
  undefined2 unaff_SS;
  undefined2 uVar3;
  byte local_108 [262];
  
  if (param_2 == '\0') {
    uVar2 = FUN_1520_02e8((byte *)CONCAT22(unaff_SS,local_108),param_3);
    uVar3 = (undefined2)((ulong)param_1 >> 0x10);
    if ((char)uVar2 != '\0') {
      FUN_10b0_0ee6((byte *)CONCAT22(unaff_SS,local_108),(long *)param_1,uVar3);
      return;
    }
    ((long *)param_1)[1] = 0;
  }
  else {
    cVar1 = FUN_15f8_9138((char *)CONCAT22(unaff_SS,local_108),param_1);
    if (cVar1 != '\0') {
      FUN_1520_0270((byte *)CONCAT22(unaff_SS,local_108),(long *)param_3,
                    (int)((ulong)param_3 >> 0x10));
      return;
    }
  }
  return;
}


