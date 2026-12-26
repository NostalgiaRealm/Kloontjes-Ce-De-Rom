
/* ==== FUN_1378_2d4c @ 1378:2d4c ==== 
 * signature: undefined __stdcall16far FUN_1378_2d4c(ulong * param_1)
 * body: 1378:2d4c-1378:2db8
 */

void __stdcall16far FUN_1378_2d4c(ulong *param_1)

{
  undefined2 *puVar1;
  undefined4 *puVar2;
  undefined2 unaff_SS;
  long lVar3;
  undefined2 local_4;
  
  puVar2 = (undefined4 *)0x0;
  local_4 = 0;
  if ((((param_1 != (ulong *)0x0) && (*param_1 != 0)) &&
      (*(long *)*(undefined4 *)&DAT_1628_2b48 != 0)) &&
     ((lVar3 = FUN_1090_053a((ulong *)param_1,param_1._2_2_), lVar3 != 0 &&
      (*(int *)*(undefined4 *)0x2b4c != 0)))) {
    puVar1 = (undefined2 *)*(undefined4 *)0x2b50;
    puVar2 = (undefined4 *)*puVar1;
    local_4 = ((undefined2 *)puVar1)[1];
  }
  FUN_1378_19e6(1,(undefined4 *)CONCAT22(local_4,puVar2),(ulong *)param_1,param_1._2_2_);
  return;
}


