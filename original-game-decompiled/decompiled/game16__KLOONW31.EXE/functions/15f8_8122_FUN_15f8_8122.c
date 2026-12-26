
/* ==== FUN_15f8_8122 @ 15f8:8122 ==== 
 * signature: undefined __stdcall16far FUN_15f8_8122(long * param_1, char param_2, int param_3, long * param_4)
 * body: 15f8:8122-15f8:8186;15f8:8188-15f8:819f
 */

void __stdcall16far FUN_15f8_8122(long *param_1,char param_2,int param_3,long *param_4)

{
  undefined2 uVar1;
  int iVar2;
  undefined2 unaff_SS;
  uint local_a [2];
  long local_6;
  
  uVar1 = FUN_1090_02c6((uint *)CONCAT22(unaff_SS,local_a),param_4);
  if (((char)uVar1 != '\0') && (param_3 == 1)) {
    if (param_2 == '\0') {
      iVar2 = FUN_1550_00e4(local_a[0]);
      uVar1 = (undefined2)((ulong)param_1 >> 0x10);
      *(int *)((long *)param_1 + 1) = iVar2;
      *(int *)((int)(long *)param_1 + 6) = iVar2 >> 0xf;
    }
    else {
      uVar1 = FUN_1090_02c6((uint *)CONCAT22(unaff_SS,&local_6),param_1);
      if ((char)uVar1 != '\0') {
        if (local_6 < 0x100) {
          if (local_6 < 0) {
            local_6 = 0;
          }
        }
        else {
          local_6 = 0xff;
        }
        FUN_1550_00fe(CONCAT22(local_a[0],(uint)local_6));
        return;
      }
    }
  }
  return;
}


