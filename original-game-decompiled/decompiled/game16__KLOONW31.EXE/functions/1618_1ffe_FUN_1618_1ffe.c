
/* ==== FUN_1618_1ffe @ 1618:1ffe ==== 
 * signature: undefined4 __stdcall16far FUN_1618_1ffe(int * param_1)
 * body: 1618:1ffe-1618:2059
 */

undefined4 __stdcall16far FUN_1618_1ffe(int *param_1)

{
  int iVar1;
  undefined2 *puVar2;
  undefined2 uVar3;
  undefined4 local_8;
  
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  iVar1 = ((int *)param_1)[1];
  puVar2 = (undefined2 *)(*(int *)(*param_1 + 8) + *param_1);
  local_8 = (undefined2 *)CONCAT22(iVar1,puVar2);
  return CONCAT22(puVar2[1],*local_8);
}


