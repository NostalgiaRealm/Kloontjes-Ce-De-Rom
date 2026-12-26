
/* ==== FUN_1080_0824 @ 1080:0824 ==== 
 * signature: undefined2 __stdcall16far FUN_1080_0824(byte param_1)
 * body: 1080:0824-1080:084a;1080:084c-1080:0852;1080:0854-1080:085a;1080:085c-1080:086e
 */

undefined2 __stdcall16far FUN_1080_0824(byte param_1)

{
  int iVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  long *plVar4;
  
  uVar2 = 0;
  uVar3 = (undefined2)((ulong)DAT_1628_2b18 >> 0x10);
  iVar1 = (int)DAT_1628_2b18;
  if (*(int *)(iVar1 + 6) < 0) {
    if (param_1 < 2) {
      plVar4 = (long *)*(undefined4 *)(iVar1 + 0x3a);
    }
    else if (param_1 == 2) {
      plVar4 = (long *)*(undefined4 *)(iVar1 + 0x20);
    }
    else {
      if (param_1 != 4) {
        return 0;
      }
      plVar4 = (long *)*(undefined4 *)(iVar1 + 0x3e);
    }
    uVar2 = FUN_1080_07b4((long *)plVar4,(int)((ulong)plVar4 >> 0x10));
  }
  return uVar2;
}


