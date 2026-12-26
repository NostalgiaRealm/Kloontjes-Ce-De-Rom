
/* ==== FUN_1618_ca20 @ 1618:ca20 ==== 
 * signature: uint __cdecl16far FUN_1618_ca20(int param_1, undefined2 param_2, uint param_3, int param_4, int * param_5, int param_6)
 * body: 1618:ca20-1618:cab4;1618:cab6-1618:caef
 */

uint __cdecl16far
FUN_1618_ca20(int param_1,undefined2 param_2,uint param_3,int param_4,int *param_5,int param_6)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  undefined2 *puVar4;
  int iVar5;
  int local_e;
  
  if (param_6 != 0 || param_5 != (int *)0x0) {
    local_e = *param_5 - *(int *)(param_1 + 0x18);
  }
  uVar2 = *(uint *)(param_1 + 0x14);
  uVar1 = param_3 + uVar2;
  iVar5 = (((param_4 + ((int)uVar2 >> 0xf) + (uint)CARRY2(param_3,uVar2)) * 3 +
            (uint)CARRY2(uVar1,uVar1) + (uint)CARRY2(uVar1 * 2,uVar1)) * 2 +
          (uint)CARRY2(uVar1 * 3,uVar1 * 3)) * 2 + (uint)CARRY2(uVar1 * 6,uVar1 * 6);
  puVar4 = FUN_1618_caf0((undefined4 *)
                         CONCAT22(*(undefined2 *)(param_1 + 6),
                                  (undefined4 *)*(undefined2 *)(param_1 + 4)),
                         (undefined2 *)*(undefined2 *)(param_1 + 0x18),*(int *)(param_1 + 0x1a),
                         uVar2 * 0xc,0,uVar1 * 0xc,iVar5);
  if (iVar5 == 0 && puVar4 == (undefined2 *)0x0) {
    return (uint)puVar4 & 0xff00;
  }
  *(undefined2 *)(param_1 + 0x18) = puVar4;
  *(int *)(param_1 + 0x1a) = iVar5;
  *(uint *)(param_1 + 0x14) = uVar1;
  iVar5 = 0;
  if (param_6 != 0 || param_5 != (int *)0x0) {
    iVar3 = *(int *)(param_1 + 0x1a);
    iVar5 = *(int *)(param_1 + 0x18) + local_e;
    *param_5 = iVar5;
    param_5[1] = iVar3;
  }
  return CONCAT11((char)((uint)iVar5 >> 8),1);
}


