
/* ==== FUN_11c0_0164 @ 11c0:0164 ==== 
 * signature: undefined __stdcall16far FUN_11c0_0164(undefined4 param_1)
 * body: 11c0:0164-11c0:019c;11c0:019e-11c0:01d4;11c0:01d6-11c0:0288
 */

void __stdcall16far FUN_11c0_0164(long param_1)

{
  undefined2 *puVar1;
  int iVar2;
  undefined2 uVar3;
  long lVar4;
  
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  iVar2 = (int)param_1;
  if (param_1 == 0) {
    lVar4 = -0x7ffbfffa;
  }
  else {
    if (*(long *)(iVar2 + 0x11c) == 0) {
      puVar1 = (undefined2 *)((int)*(undefined4 *)*(undefined2 *)(iVar2 + 0x118) + 0x18);
      lVar4 = (*(code *)*puVar1)();
      if (((lVar4 == 0) &&
          (puVar1 = (undefined2 *)((int)*(undefined4 *)*(undefined4 *)(iVar2 + 0x11c) + 0xc),
          lVar4 = (*(code *)*puVar1)(), lVar4 != 0)) && (*(long *)(iVar2 + 0x120) == -1)) {
        puVar1 = (undefined2 *)((int)*(undefined4 *)*(undefined4 *)(iVar2 + 0x11c) + 0xc);
        lVar4 = (*(code *)*puVar1)();
      }
    }
    else {
      lVar4 = 0;
    }
    if ((lVar4 != 0) && (*(long *)(iVar2 + 0x11c) != 0)) {
      puVar1 = (undefined2 *)((int)*(undefined4 *)*(undefined4 *)(iVar2 + 0x11c) + 8);
      (*(code *)*puVar1)();
      *(undefined4 *)(iVar2 + 0x11c) = 0;
    }
  }
  FUN_1608_70c6((uint)lVar4,(int)((ulong)lVar4 >> 0x10));
  return;
}


