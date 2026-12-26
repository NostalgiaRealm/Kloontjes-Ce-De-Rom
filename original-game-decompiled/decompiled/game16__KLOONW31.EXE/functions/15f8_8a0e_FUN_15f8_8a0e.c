
/* ==== FUN_15f8_8a0e @ 15f8:8a0e ==== 
 * signature: undefined __stdcall16far FUN_15f8_8a0e(undefined4 param_1, long * param_2, long * param_3, char param_4)
 * body: 15f8:8a0e-15f8:8a60;15f8:8a62-15f8:8a7d
 */

void __stdcall16far FUN_15f8_8a0e(undefined4 param_1,long *param_2,long *param_3,char param_4)

{
  char cVar1;
  undefined2 uVar2;
  undefined2 unaff_SS;
  uint local_a [2];
  uint local_6 [2];
  
  uVar2 = FUN_1090_02c6((uint *)CONCAT22(unaff_SS,local_6),param_3);
  if ((char)uVar2 != '\0') {
    uVar2 = FUN_1090_02c6((uint *)CONCAT22(unaff_SS,local_a),param_2);
    if ((char)uVar2 != '\0') {
      cVar1 = FUN_15f8_90d8(local_6[0]);
      if (cVar1 != '\0') {
        cVar1 = FUN_15f8_90d8(local_a[0]);
        if (cVar1 != '\0') {
          if (param_4 == '\0') {
            cVar1 = FUN_1540_0792(CONCAT22(local_6[0],local_a[0]));
          }
          else {
            cVar1 = FUN_1540_07a4(CONCAT22(local_6[0],local_a[0]));
          }
          uVar2 = (undefined2)((ulong)param_1 >> 0x10);
          *(int *)((int)param_1 + 4) = (int)cVar1;
          *(int *)((int)param_1 + 6) = (int)cVar1 >> 0xf;
        }
      }
    }
  }
  return;
}


