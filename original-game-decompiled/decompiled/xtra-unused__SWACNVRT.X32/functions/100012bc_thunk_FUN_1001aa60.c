
/* ==== thunk_FUN_1001aa60 @ 100012bc ==== 
 * signature: undefined __stdcall thunk_FUN_1001aa60(int param_1, undefined4 param_2, short param_3)
 * body: 100012bc-100012c0
 * thunk to: FUN_1001aa60
 */

void thunk_FUN_1001aa60(int param_1,undefined4 param_2,short param_3)

{
  undefined2 *puVar1;
  undefined2 *puVar2;
  float *pfVar3;
  int iVar4;
  float afStack_90 [36];
  
  if (param_3 == 2) {
    iVar4 = 3;
    puVar2 = (undefined2 *)(param_1 + 0xc4c);
    pfVar3 = (float *)(param_1 + 0x300);
    do {
      thunk_FUN_1000aeb0(pfVar3,afStack_90,DAT_100754d8 + 2,*DAT_100754d8);
      thunk_FUN_10013ff0(afStack_90,puVar2,0xc,2);
      thunk_FUN_1000aeb0(pfVar3 + 0x4e,afStack_90,DAT_100754d8 + 2,*DAT_100754d8);
      thunk_FUN_10013ff0(afStack_90,puVar2 + 0x24,0xc,2);
      thunk_FUN_1000aeb0(pfVar3 + 0x154,afStack_90,DAT_100754d8 + 2,*DAT_100754d8);
      thunk_FUN_10013ff0(afStack_90,puVar2 + 0x48,0xc,2);
      thunk_FUN_1000aeb0(pfVar3 + 0x1a2,afStack_90,DAT_100754d8 + 2,*DAT_100754d8);
      puVar1 = puVar2 + 0x6c;
      puVar2 = puVar2 + 0xc;
      pfVar3 = pfVar3 + 0x1a;
      thunk_FUN_10013ff0(afStack_90,puVar1,0xc,2);
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
  }
  else {
    thunk_FUN_1000aeb0((float *)(param_1 + 0x20),afStack_90,DAT_100754d4 + 2,*DAT_100754d4);
    thunk_FUN_10013ff0(afStack_90,(undefined2 *)(param_1 + 0xc4c),*DAT_100754d4,2);
    thunk_FUN_1000aeb0((float *)(param_1 + 0xd8),afStack_90,DAT_100754d4 + 2,*DAT_100754d4);
    thunk_FUN_10013ff0(afStack_90,(undefined2 *)(param_1 + 0xc94),*DAT_100754d4,2);
    thunk_FUN_1000aeb0((float *)(param_1 + 0x6e0),afStack_90,DAT_100754d4 + 2,*DAT_100754d4);
    thunk_FUN_10013ff0(afStack_90,(undefined2 *)(param_1 + 0xcdc),*DAT_100754d4,2);
    thunk_FUN_1000aeb0((float *)(param_1 + 0x798),afStack_90,DAT_100754d4 + 2,*DAT_100754d4);
    thunk_FUN_10013ff0(afStack_90,(undefined2 *)(param_1 + 0xd24),*DAT_100754d4,2);
  }
  return;
}


