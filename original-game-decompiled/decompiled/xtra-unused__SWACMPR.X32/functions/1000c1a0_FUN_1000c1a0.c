
/* ==== FUN_1000c1a0 @ 1000c1a0 ==== 
 * signature: undefined __stdcall FUN_1000c1a0(int param_1, undefined4 param_2, short param_3)
 * body: 1000c1a0-1000c3a9
 */

void FUN_1000c1a0(int param_1,undefined4 param_2,short param_3)

{
  undefined2 *puVar1;
  undefined2 *puVar2;
  float *pfVar3;
  int iVar4;
  float local_90 [36];
  
  if (param_3 == 2) {
    iVar4 = 3;
    puVar2 = (undefined2 *)(param_1 + 0xc4c);
    pfVar3 = (float *)(param_1 + 0x300);
    do {
      FUN_10014b00(pfVar3,local_90,DAT_100760a0 + 2,*DAT_100760a0);
      FUN_10008690(local_90,puVar2,0xc,2);
      FUN_10014b00(pfVar3 + 0x4e,local_90,DAT_100760a0 + 2,*DAT_100760a0);
      FUN_10008690(local_90,puVar2 + 0x24,0xc,2);
      FUN_10014b00(pfVar3 + 0x154,local_90,DAT_100760a0 + 2,*DAT_100760a0);
      FUN_10008690(local_90,puVar2 + 0x48,0xc,2);
      FUN_10014b00(pfVar3 + 0x1a2,local_90,DAT_100760a0 + 2,*DAT_100760a0);
      puVar1 = puVar2 + 0x6c;
      puVar2 = puVar2 + 0xc;
      pfVar3 = pfVar3 + 0x1a;
      FUN_10008690(local_90,puVar1,0xc,2);
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
  }
  else {
    FUN_10014b00((float *)(param_1 + 0x20),local_90,DAT_1007609c + 2,*DAT_1007609c);
    FUN_10008690(local_90,(undefined2 *)(param_1 + 0xc4c),*DAT_1007609c,2);
    FUN_10014b00((float *)(param_1 + 0xd8),local_90,DAT_1007609c + 2,*DAT_1007609c);
    FUN_10008690(local_90,(undefined2 *)(param_1 + 0xc94),*DAT_1007609c,2);
    FUN_10014b00((float *)(param_1 + 0x6e0),local_90,DAT_1007609c + 2,*DAT_1007609c);
    FUN_10008690(local_90,(undefined2 *)(param_1 + 0xcdc),*DAT_1007609c,2);
    FUN_10014b00((float *)(param_1 + 0x798),local_90,DAT_1007609c + 2,*DAT_1007609c);
    FUN_10008690(local_90,(undefined2 *)(param_1 + 0xd24),*DAT_1007609c,2);
  }
  return;
}


