
/* ==== FUN_1008_2dd0 @ 1008:2dd0 ==== 
 * signature: undefined1 * __cdecl16far FUN_1008_2dd0(uint * param_1, undefined1 * param_2, undefined2 param_3, int param_4, int param_5)
 * body: 1008:2dd0-1008:2e25
 */

undefined1 * __cdecl16far
FUN_1008_2dd0(uint *param_1,undefined1 *param_2,undefined2 param_3,int param_4,int param_5)

{
  uint uVar1;
  uint *puVar2;
  int unaff_BP;
  undefined2 uVar3;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  undefined1 *puVar4;
  int local_1e [13];
  uint *local_4;
  int iStack_2;
  
  iStack_2 = unaff_BP + 1;
  local_4 = (uint *)&UINT_1628_1628;
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  puVar2 = (uint *)param_1;
  uVar1 = param_4 + 1;
  if ((int)uVar1 < 1) {
    uVar1 = 1;
  }
  FUN_1008_4e54(local_1e,0,uVar1,*param_1,puVar2[1],puVar2[2],puVar2[3],puVar2[4]);
  puVar4 = FUN_1008_2e26(unaff_CS,(int *)CONCAT22(unaff_SS,local_1e),param_2,param_3,param_4,param_5
                        );
  return (undefined1 *)puVar4;
}


