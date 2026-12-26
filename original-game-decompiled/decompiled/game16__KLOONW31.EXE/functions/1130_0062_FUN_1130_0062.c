
/* ==== FUN_1130_0062 @ 1130:0062 ==== 
 * signature: bool __stdcall16far FUN_1130_0062(int param_1, undefined2 param_2)
 * body: 1130:0062-1130:00a4
 */

bool __stdcall16far FUN_1130_0062(int param_1,undefined2 param_2)

{
  undefined2 uVar1;
  int iVar2;
  uint *puVar3;
  
  iVar2 = param_1 + -2;
  puVar3 = (uint *)&UINT_1628_1628;
  uVar1 = LOCALHANDLE();
  LOCALUNLOCK(0x1778,uVar1,iVar2,puVar3,uVar1);
  LOCALFREE(0x1778,uVar1);
  *(int *)0x18 = *(int *)0x18 + -1;
  return *(int *)0x18 == 0;
}


