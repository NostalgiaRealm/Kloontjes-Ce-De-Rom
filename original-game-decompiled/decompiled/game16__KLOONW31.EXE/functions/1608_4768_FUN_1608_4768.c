
/* ==== FUN_1608_4768 @ 1608:4768 ==== 
 * signature: undefined4 * __stdcall16far FUN_1608_4768(int param_1)
 * body: 1608:4768-1608:4831
 */

undefined4 * __stdcall16far FUN_1608_4768(int param_1)

{
  long *plVar1;
  undefined4 uVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  undefined4 *puVar5;
  undefined2 in_DX;
  undefined2 extraout_DX;
  undefined2 unaff_SS;
  undefined4 local_10;
  undefined2 local_a;
  undefined4 local_8;
  undefined1 local_3;
  
  uVar3 = FUN_1018_03bc();
  local_8 = CONCAT22(in_DX,uVar3);
  if (param_1 == 0) {
    uVar2 = *(undefined4 *)*(undefined4 *)((int)*(undefined4 *)*(undefined4 *)0x779a + 0x16);
    param_1 = *(int *)((int)uVar2 + 0x20);
  }
  if (param_1 == 0x18) {
    param_1 = 0x20;
  }
  if (param_1 < 9) {
    uVar3 = *(undefined2 *)0x77ec;
    local_a = *(undefined2 *)0x77ee;
  }
  else {
    uVar3 = *(undefined2 *)0x779a;
    local_a = *(undefined2 *)0x779c;
  }
  FUN_1018_0392(CONCAT22(local_a,uVar3));
  uVar3 = extraout_DX;
  uVar4 = FUN_1070_038e(0);
  local_3 = (undefined1)uVar4;
  puVar5 = (undefined4 *)FUN_1138_03ec();
  local_10 = (undefined4 *)CONCAT22(uVar3,puVar5);
  FUN_1070_038e(local_3);
  uVar4 = FUN_1088_020c();
  uVar3 = DAT_1628_1e14;
  *(undefined2 *)0x4656 = uVar4;
  if ((local_10 != (undefined4 *)0x0) && (*(int *)0x4656 == 0)) {
    plVar1 = (long *)*(undefined4 *)((int)*local_10 + 0x2a);
    FUN_1080_0d48((long *)plVar1,(int)((ulong)plVar1 >> 0x10));
    FUN_1608_4594(param_1,(long *)CONCAT22(unaff_SS,&local_10));
  }
  FUN_1018_0392(local_8);
  return local_10;
}


