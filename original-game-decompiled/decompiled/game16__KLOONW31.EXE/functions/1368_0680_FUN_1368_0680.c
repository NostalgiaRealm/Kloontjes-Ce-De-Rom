
/* ==== FUN_1368_0680 @ 1368:0680 ==== 
 * signature: undefined __stdcall16far FUN_1368_0680(ulong * param_1, undefined4 param_2, undefined4 * param_3, undefined2 param_4)
 * body: 1368:0680-1368:06d8;1368:06da-1368:07a2
 */

void __stdcall16far
FUN_1368_0680(ulong *param_1,undefined4 param_2,undefined4 *param_3,undefined2 param_4)

{
  undefined4 *puVar1;
  char *pcVar2;
  int unaff_SS;
  int iVar3;
  undefined2 local_28 [4];
  undefined4 local_20 [2];
  undefined4 local_18;
  undefined4 uStack_14;
  undefined4 local_10 [2];
  int *local_8;
  undefined2 local_4;
  
  local_18 = *param_3;
  uStack_14 = param_3[1];
  if (param_1 == (ulong *)0x0) {
    local_4 = 0;
  }
  else {
    local_4 = FUN_10f0_0236(param_1);
  }
  local_8 = (int *)*(undefined4 *)((int)*(undefined4 *)&DAT_1628_2b18 + 0x1c);
  if (local_8 == (int *)0x0) {
    puVar1 = &local_18;
    iVar3 = unaff_SS;
  }
  else {
    puVar1 = (undefined4 *)(*local_8 + 2);
    iVar3 = ((int *)local_8)[1];
  }
  FUN_1010_05d2((undefined2 *)CONCAT22(unaff_SS,local_10),(undefined2 *)CONCAT22(iVar3,puVar1));
  pcVar2 = (char *)s_iTime_1628_100d + 3;
  FUN_1010_05d2((undefined2 *)CONCAT22(unaff_SS,local_20),(undefined2 *)CONCAT22(unaff_SS,&local_18)
               );
  if (*(int *)((int)*(undefined4 *)&DAT_1628_0f7e + 10) != 0) {
    FUN_1360_0220((undefined4 *)CONCAT22(unaff_SS,local_20));
    pcVar2 = (char *)0x1360;
    FUN_1360_0220((undefined4 *)CONCAT22(unaff_SS,local_10));
    if (*(int *)((int)*(undefined4 *)&DAT_1628_0f7e + 0xc) != 0) {
      pcVar2 = (char *)0x1360;
      FUN_1360_0876((int *)CONCAT22(unaff_SS,&param_2),(int *)((int)&param_2 + 2),unaff_SS);
    }
  }
  INTERSECTRECT(pcVar2,local_10,unaff_SS,local_20,unaff_SS,local_10);
  SCROLLDC(0x1778,local_28,unaff_SS,local_4,local_10,unaff_SS,local_20,unaff_SS,param_2);
  if (param_1 != (ulong *)0x0) {
    FUN_1080_0d80((undefined2 *)CONCAT22((int)(*param_1 >> 0x10),(undefined2 *)((int)*param_1 + 2)),
                  (undefined2 *)CONCAT22(unaff_SS,local_28));
    FUN_1360_0ac4(param_1,*(undefined4 *)&DAT_1628_0f7e);
    if (*(int *)0x41a == 0) {
      FUN_1350_1260(param_1);
    }
  }
  return;
}


