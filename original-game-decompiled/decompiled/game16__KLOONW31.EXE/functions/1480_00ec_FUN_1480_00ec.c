
/* ==== FUN_1480_00ec @ 1480:00ec ==== 
 * signature: undefined4 __stdcall16far FUN_1480_00ec(int * param_1, int * param_2, undefined2 param_3)
 * body: 1480:00ec-1480:0132;1480:0134-1480:016b
 */

undefined4 __stdcall16far FUN_1480_00ec(int *param_1,int *param_2,undefined2 param_3)

{
  int iVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  undefined1 local_14 [8];
  byte local_c;
  byte local_b;
  undefined2 local_4;
  
  uVar3 = 0;
  local_4 = 0;
  iVar1 = *param_2;
  if (param_2[1] == 0) {
    uVar4 = (undefined2)((ulong)param_1 >> 0x10);
    iVar2 = DAT_1628_2c38;
    if (iVar1 != 1) {
      if (iVar1 != 2) {
        if (iVar1 == 3) {
          GETOBJECT(unaff_CS,local_14,unaff_SS,0xe);
          *param_1 = (uint)local_c * (uint)local_b;
          ((int *)param_1)[1] = (int)((uint)local_c * (uint)local_b) >> 0xf;
          goto LAB_1480_0161;
        }
        goto LAB_1480_0115;
      }
      iVar2 = *(int *)((int)*(undefined4 *)(param_2 + 4) + 0xe);
    }
    *param_1 = iVar2;
    ((int *)param_1)[1] = 0;
  }
  else {
LAB_1480_0115:
    uVar3 = 0x7d4;
    local_4 = 0x8004;
  }
LAB_1480_0161:
  return CONCAT22(local_4,uVar3);
}


