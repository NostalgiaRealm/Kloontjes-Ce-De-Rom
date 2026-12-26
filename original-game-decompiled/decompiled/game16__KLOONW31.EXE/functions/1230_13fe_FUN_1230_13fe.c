
/* ==== FUN_1230_13fe @ 1230:13fe ==== 
 * signature: undefined __stdcall16far FUN_1230_13fe(long param_1)
 * body: 1230:13fe-1230:146a;1230:146c-1230:154c;1230:154e-1230:155e
 */

void __stdcall16far FUN_1230_13fe(long param_1)

{
  long lVar1;
  ulong *puVar2;
  undefined2 uVar3;
  int iVar4;
  int iVar5;
  undefined2 unaff_SS;
  undefined4 uVar6;
  int local_18 [4];
  undefined2 local_10;
  undefined4 local_e;
  ulong *local_a;
  undefined2 uStack_8;
  undefined4 local_6;
  
  local_e = *(undefined4 *)(*(int *)((int)param_1 + 0x5a) * 4 + -0x868);
  if (((int)param_1 == *(int *)0x10f4) && (param_1._2_2_ == *(int *)0x10f6)) {
    puVar2 = *(ulong **)(undefined4 *)&DAT_1628_10f8;
    uStack_8 = *(undefined2 *)((int)(undefined4 *)&DAT_1628_10f8 + 2);
  }
  else {
    puVar2 = (ulong *)*(undefined2 *)((int)param_1 + 0x18);
    uStack_8 = *(undefined2 *)((int)param_1 + 0x1a);
  }
  if (*(char *)((int)param_1 + 0x6e) == '\0') {
    *(undefined2 *)((int)local_e + 0xe8) = 1;
    FUN_10b0_0a54((ulong *)CONCAT22(uStack_8,puVar2));
  }
  else {
    local_10 = *(undefined2 *)((int)*(undefined4 *)*(undefined4 *)((int)param_1 + 0x82) + 0x10);
    FUN_1138_04ca((ulong *)CONCAT22(uStack_8,puVar2),
                  (undefined4 *)*(undefined4 *)((int)param_1 + 0x76));
    iVar5 = (int)param_1;
    local_a = puVar2;
    lVar1 = param_1;
    while( true ) {
      local_6._2_2_ = (int)((ulong)lVar1 >> 0x10);
      uVar6 = FUN_1230_1376(0,1,iVar5,local_6._2_2_);
      local_6 = lVar1;
      local_6._2_2_ = (int)((ulong)uVar6 >> 0x10);
      iVar5 = (int)uVar6;
      if (local_6._2_2_ == 0 && iVar5 == 0) break;
      uVar3 = FUN_1010_09b2(local_18,unaff_SS,
                            (int *)((int)*(undefined4 *)*(undefined4 *)(iVar5 + 0x72) + 2),
                            (int)((ulong)*(undefined4 *)*(undefined4 *)(iVar5 + 0x72) >> 0x10),
                            (int *)((int)*puVar2 + 2),(int)(*puVar2 >> 0x10));
      lVar1 = CONCAT22(local_6._2_2_,(undefined2)local_6);
      if ((char)uVar3 != '\0') {
        FUN_1270_02a8((ulong *)CONCAT22(uStack_8,puVar2),(ulong *)*(undefined4 *)(iVar5 + 0x72),
                      (ulong *)CONCAT22(uStack_8,puVar2));
        lVar1 = CONCAT22(local_6._2_2_,(undefined2)local_6);
      }
    }
    iVar5 = (int)local_e;
    FUN_10f0_0470((ulong *)CONCAT22(uStack_8,local_a),local_e);
    if (param_1 != *(long *)0x10f4) {
      FUN_1138_04ca((ulong *)*(undefined4 *)&DAT_1628_0f9c,(ulong *)CONCAT22(uStack_8,local_a));
      FUN_1010_096a((ulong *)*(undefined4 *)&DAT_1628_0f9c,CONCAT22(local_e._2_2_,iVar5));
      iVar4 = FUN_1010_0666((undefined4 *)(undefined4 *)*(undefined4 *)&DAT_1628_0f9c,
                            (int)((ulong)*(undefined4 *)&DAT_1628_0f9c >> 0x10));
      if (iVar4 == 1) {
        *(undefined2 *)(iVar5 + 0xe8) = 1;
      }
      else {
        *(undefined2 *)(iVar5 + 0xe8) = 0;
      }
    }
  }
  return;
}


