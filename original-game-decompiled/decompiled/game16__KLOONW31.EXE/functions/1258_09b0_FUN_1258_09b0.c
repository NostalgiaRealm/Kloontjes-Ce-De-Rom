
/* ==== FUN_1258_09b0 @ 1258:09b0 ==== 
 * signature: undefined __stdcall16far FUN_1258_09b0(long param_1)
 * body: 1258:09b0-1258:0a2a
 */

void __stdcall16far FUN_1258_09b0(long param_1)

{
  long lVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined2 uVar4;
  undefined2 unaff_SS;
  undefined4 local_e;
  undefined4 local_a;
  undefined4 *local_6;
  undefined2 local_4;
  
  if (param_1 != 0) {
    lVar1 = param_1 + -1;
    param_1._0_2_ = (int)lVar1;
    if (*(int *)0xbcfc != lVar1) {
      FUN_1058_083e((int)param_1);
    }
    uVar4 = (undefined2)((ulong)*(undefined4 *)*(undefined4 *)0xbce2 >> 0x10);
    iVar3 = (int)*(undefined4 *)*(undefined4 *)0xbce2;
    puVar2 = (undefined4 *)*(undefined2 *)((int)param_1 * 0x16 + iVar3 + 0x26);
    local_4 = *(undefined2 *)((int)param_1 * 0x16 + iVar3 + 0x28);
    local_e = 2;
    local_a = 0;
    iVar3 = 1;
    local_6 = puVar2;
    do {
      FUN_11e0_03cc((undefined4 *)CONCAT22(unaff_SS,&local_e),iVar3 + -1,puVar2,local_4);
      iVar3 = iVar3 + 1;
    } while (iVar3 < 6);
  }
  return;
}


