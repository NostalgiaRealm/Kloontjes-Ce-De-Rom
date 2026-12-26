
/* ==== FUN_1610_5716 @ 1610:5716 ==== 
 * signature: undefined __stdcall16far FUN_1610_5716(int param_1, undefined2 param_2)
 * body: 1610:5716-1610:57aa
 */

void __stdcall16far FUN_1610_5716(int param_1,undefined2 param_2)

{
  char cVar1;
  ulong *puVar2;
  undefined4 *puVar3;
  undefined2 in_DX;
  undefined4 uVar4;
  undefined2 uVar5;
  undefined4 local_e;
  undefined4 local_6;
  
  uVar4 = CONCAT22(param_2,param_1);
  puVar2 = (ulong *)FUN_1060_0590();
  local_6 = (ulong *)CONCAT22(in_DX,puVar2);
  cVar1 = FUN_1610_56e2((ulong *)CONCAT22(in_DX,puVar2),uVar4);
  if (cVar1 != '\0') {
    puVar3 = (undefined4 *)(param_1 + 6);
    uVar5 = param_2;
    puVar2 = (ulong *)FUN_1060_0590();
    local_e = (ulong *)CONCAT22(param_2,puVar2);
    FUN_1610_55da((ulong *)CONCAT22(param_2,puVar2),puVar3,uVar5);
    FUN_10b8_06d6((byte *)0x1620195a);
    FUN_1350_1240(local_e);
    FUN_1060_081e(local_e);
    FUN_10b8_06d6((byte *)0x1620196a);
    FUN_1350_1220(local_6);
    FUN_1350_0c4a(0x10001,local_6);
    FUN_1350_1260(local_6);
  }
  FUN_1060_081e(local_6);
  return;
}


