
/* ==== FUN_1208_01c0 @ 1208:01c0 ==== 
 * signature: undefined4 __stdcall16far FUN_1208_01c0(int param_1, long param_2)
 * body: 1208:01c0-1208:0244
 */

undefined4 __stdcall16far FUN_1208_01c0(int param_1,long param_2)

{
  int *piVar1;
  uint *puVar2;
  uint uVar3;
  uint uVar4;
  undefined2 unaff_SS;
  long *plVar5;
  int *piVar6;
  
  *(undefined2 *)*(undefined4 *)&DAT_1628_2b30 = 0;
  plVar5 = FUN_1208_00c4(param_2);
  piVar6 = FUN_1200_05e0(0,(byte *)0x0,0,0,param_1,1,plVar5);
  uVar3 = (uint)((ulong)piVar6 >> 0x10);
  piVar1 = (int *)piVar6;
  uVar4 = uVar3 | (uint)piVar1;
  if (uVar4 != 0) {
    if (*(long *)(piVar1 + 4) == 0) {
      puVar2 = FUN_10d8_0daa();
      piVar1[4] = (int)puVar2;
      piVar1[5] = uVar4;
    }
    if (*(char *)*(undefined4 *)0x2b34 != '\0') {
      FUN_1208_0000(piVar1,uVar3,param_2);
    }
    return CONCAT22(piVar1[5],piVar1[4]);
  }
  return 0;
}


