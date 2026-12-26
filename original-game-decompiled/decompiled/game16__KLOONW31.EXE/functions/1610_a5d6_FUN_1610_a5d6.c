
/* ==== FUN_1610_a5d6 @ 1610:a5d6 ==== 
 * signature: undefined4 __stdcall16far FUN_1610_a5d6(byte param_1, int param_2, int param_3)
 * body: 1610:a5d6-1610:a626
 */

undefined4 __stdcall16far FUN_1610_a5d6(byte param_1,int param_2,int param_3)

{
  undefined2 unaff_SS;
  undefined2 *puVar1;
  int iVar2;
  int iVar3;
  undefined4 local_a;
  ulong local_6;
  
  local_a = 0;
  if (param_3 != 0 || param_2 != 0) {
    iVar3 = param_2;
    local_6 = GLOBALSIZE();
    iVar2 = param_2;
    puVar1 = (undefined2 *)GLOBALLOCK();
    FUN_1088_0bea(param_1,local_6,(undefined2 *)CONCAT22(unaff_SS,&local_a),puVar1);
    GLOBALUNLOCK((undefined1 *)&DAT_1628_1088,param_2,iVar2,iVar3);
  }
  return local_a;
}


