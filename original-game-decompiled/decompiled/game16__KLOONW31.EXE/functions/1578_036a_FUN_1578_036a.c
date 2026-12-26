
/* ==== FUN_1578_036a @ 1578:036a ==== 
 * signature: int __stdcall16far FUN_1578_036a(int * param_1, int * param_2)
 * body: 1578:036a-1578:0512
 */

int __stdcall16far FUN_1578_036a(int *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  uint *puVar3;
  undefined2 uVar4;
  int in_DX;
  int *piVar5;
  undefined2 uVar6;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  undefined2 local_18;
  int local_16;
  int iStack_14;
  int iStack_12;
  int iStack_10;
  undefined2 local_e;
  undefined2 local_c;
  undefined2 local_a;
  int local_8;
  int local_6;
  
  local_8 = 0;
  local_6 = 0;
  local_18 = 0;
  local_a = 0;
  uVar6 = (undefined2)((ulong)param_1 >> 0x10);
  piVar5 = (int *)param_1;
  *param_1 = 0;
  piVar5[1] = 0;
  if (param_2 != (int *)0x0) {
    unaff_CS = 0x1060;
    puVar3 = FUN_1060_0590();
    *param_1 = (int)puVar3;
    piVar5[1] = in_DX;
    if ((*param_1 != 0) || (piVar5[1] != 0)) {
      iVar1 = *param_2;
      iVar2 = ((int *)param_2)[1];
      local_16 = *(int *)(iVar1 + 2);
      iStack_14 = *(int *)(iVar1 + 4);
      iStack_12 = *(int *)(iVar1 + 6);
      iStack_10 = *(int *)(iVar1 + 8);
      unaff_CS = 0x1178;
      local_6 = FUN_1178_0090((undefined2 *)CONCAT22(unaff_SS,&local_a),
                              (undefined2 *)CONCAT22(unaff_SS,&local_18),
                              (undefined2 *)CONCAT22(unaff_SS,&local_e),0xff,local_16,iStack_14,
                              iStack_12,iStack_10);
      if (local_6 != 0) {
        if (*(int *)((int)*(undefined4 *)param_2 + 10) != 0) {
          uVar4 = GETSTOCKOBJECT(0x1178,8);
          SELECTOBJECT(0x1778,uVar4);
          GETSTOCKOBJECT(0x1778,4,local_6);
          SELECTOBJECT();
          FUN_1578_0237(0x20,0xcc,0xd,(undefined4 *)param_2);
        }
        unaff_CS = 0x11c0;
        FUN_11c0_03ad(local_18,local_e,local_c,local_16,iStack_14,iStack_12,iStack_10,
                      (ulong *)CONCAT22(piVar5[1],(ulong *)*param_1));
        local_8 = 1;
      }
    }
  }
  if (local_6 != 0) {
    DELETEDC(unaff_CS);
  }
  if ((local_8 == 0) && ((*param_1 != 0 || (piVar5[1] != 0)))) {
    FUN_1060_081e((ulong *)CONCAT22(piVar5[1],(ulong *)*param_1));
  }
  return local_8;
}


