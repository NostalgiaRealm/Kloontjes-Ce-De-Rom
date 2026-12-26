
/* ==== FUN_15f8_7f54 @ 15f8:7f54 ==== 
 * signature: undefined __stdcall16far FUN_15f8_7f54(long * param_1, char param_2, int param_3, uint * param_4, uint * param_5)
 * body: 15f8:7f54-15f8:7faa;15f8:7fac-15f8:7fec;15f8:7fee-15f8:8014;15f8:8016-15f8:8050;15f8:8052-15f8:8070;15f8:8072-15f8:80ac;15f8:80ae-15f8:80bc;15f8:80be-15f8:8120
 */

void __stdcall16far
FUN_15f8_7f54(long *param_1,char param_2,int param_3,uint *param_4,uint *param_5)

{
  char cVar1;
  undefined2 uVar2;
  undefined2 unaff_SS;
  undefined4 uVar3;
  int iVar4;
  byte local_114 [262];
  uint local_e;
  int local_c;
  long local_a;
  int *local_6;
  
  FUN_15f8_7e44((long *)&local_6,unaff_SS,param_4);
  if ((*(int *)0xbd42 == 0) &&
     (FUN_15f8_7d9a(&local_a,unaff_SS,param_5,(undefined4 *)local_6), *(int *)0xbd42 == 0)) {
    iVar4 = (int)local_a;
    if (param_3 == 1) {
      if (param_2 == '\0') {
        FUN_1568_0596((char *)local_114,CONCAT22(iVar4,unaff_SS));
        FUN_10b0_0ee6((byte *)CONCAT22(unaff_SS,local_114),(long *)param_1,param_1._2_2_);
        return;
      }
      cVar1 = FUN_1090_0366(param_1);
      if (cVar1 != '\0') {
        FUN_1080_0e36((char *)local_114,unaff_SS,(undefined2 *)(undefined2 *)((long *)param_1)[1],
                      (int)((ulong)((long *)param_1)[1] >> 0x10));
        FUN_1568_05b4((int)local_114,CONCAT22((int)local_a,unaff_SS),(int)((ulong)local_a >> 0x10),
                      (undefined4 *)local_6);
      }
    }
    else if (param_3 == 2) {
      if (param_2 == '\0') {
        cVar1 = FUN_1568_05d2(iVar4);
LAB_15f8_805f:
        *(int *)((long *)param_1 + 1) = (int)cVar1;
        *(int *)((int)(long *)param_1 + 6) = (int)cVar1 >> 0xf;
        return;
      }
      uVar2 = FUN_1090_02c6((uint *)CONCAT22(unaff_SS,&local_e),param_1);
      if ((char)uVar2 != '\0') {
        FUN_1568_05ec(local_c != 0 || local_e != 0,(int)local_a);
        return;
      }
    }
    else if (param_3 == 3) {
      if (param_2 == '\0') {
        cVar1 = FUN_1568_060a(iVar4);
        goto LAB_15f8_805f;
      }
      uVar2 = FUN_1090_02c6((uint *)CONCAT22(unaff_SS,&local_e),param_1);
      if ((char)uVar2 != '\0') {
        FUN_1568_0624(local_c != 0 || local_e != 0,(int)local_a);
        return;
      }
    }
    else if (param_3 == 4) {
      if (param_2 == '\0') {
        uVar3 = FUN_1568_0642(iVar4,(int)((ulong)local_a >> 0x10),(undefined4 *)local_6);
        iVar4 = (int)((ulong)uVar3 >> 0x10);
        *(int *)((long *)param_1 + 1) = (int)uVar3;
        *(int *)((int)(long *)param_1 + 6) = iVar4;
        if (iVar4 != 0 || (int)((long *)param_1)[1] != 0) {
          *param_1 = 1;
        }
      }
      else {
        cVar1 = FUN_1090_0366(param_1);
        if (cVar1 != '\0') {
          FUN_1568_0658((undefined4 *)((long *)param_1)[1],(int)local_a,
                        (int)((ulong)local_a >> 0x10),local_6);
          return;
        }
      }
    }
  }
  return;
}


