
/* ==== FUN_15f8_7ee2 @ 15f8:7ee2 ==== 
 * signature: undefined __stdcall16far FUN_15f8_7ee2(undefined4 * param_1, char param_2, int param_3, uint * param_4)
 * body: 15f8:7ee2-15f8:7f0c;15f8:7f0e-15f8:7f53
 */

void __stdcall16far FUN_15f8_7ee2(undefined4 *param_1,char param_2,int param_3,uint *param_4)

{
  undefined2 unaff_SS;
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined2 uVar3;
  byte local_10c [262];
  undefined4 *local_6;
  
  FUN_15f8_7e44((long *)&local_6,unaff_SS,param_4);
  if (*(int *)0xbd42 == 0) {
    puVar2 = (undefined4 *)param_1;
    uVar3 = (undefined2)((ulong)param_1 >> 0x10);
    if (param_3 == 1) {
      if (param_2 == '\0') {
        FUN_1568_057a((char *)CONCAT22(unaff_SS,local_10c),local_6);
        FUN_10b0_0ee6((byte *)CONCAT22(unaff_SS,local_10c),puVar2,uVar3);
        return;
      }
    }
    else {
      if (param_3 != 2) {
        return;
      }
      if (param_2 == '\0') {
        uVar1 = FUN_1568_0562();
        *(int *)(puVar2 + 1) = (int)uVar1;
        *(undefined2 *)((int)puVar2 + 6) = (int)((ulong)uVar1 >> 0x10);
      }
    }
  }
  return;
}


