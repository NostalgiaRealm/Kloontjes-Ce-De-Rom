
/* ==== FUN_12a0_10c0 @ 12a0:10c0 ==== 
 * signature: ulong * __stdcall16far FUN_12a0_10c0(int param_1, int param_2, ulong * param_3)
 * body: 12a0:10c0-12a0:1410
 */

ulong * __stdcall16far FUN_12a0_10c0(int param_1,int param_2,ulong *param_3)

{
  undefined4 *puVar1;
  undefined2 uVar2;
  uint uVar3;
  undefined1 uVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  undefined2 *puVar9;
  int iVar10;
  int local_10;
  int *local_e;
  undefined4 local_a;
  undefined4 local_6;
  
  local_6 = (ulong)(uint)((param_2 + 1) * 8);
  if (param_3 == (ulong *)0x0) {
    param_3 = (ulong *)FUN_1130_05c4(local_6);
  }
  else {
    uVar3 = FUN_10c0_00f4(local_6,(ulong *)param_3,(int)((ulong)param_3 >> 0x10));
    if ((char)uVar3 == '\0') {
      return param_3;
    }
  }
  if (param_3 != (ulong *)0x0) {
    puVar1 = *(undefined4 **)param_3;
    uVar2 = *(undefined2 *)((int)(ulong *)param_3 + 2);
    *(undefined2 *)(puVar1 + 1) = 0;
    *(int *)((int)puVar1 + 6) = param_2 + -1;
    local_e = (int *)(puVar1 + 2);
    if (param_2 == 2) {
      *puVar1 = 1;
      *local_e = 0;
      puVar1[3] = 0xffffffff;
      *(undefined2 *)((int)puVar1 + 10) = 0xffff;
      *(undefined2 *)(puVar1 + 4) = 1;
      puVar1[5] = 0;
      *(undefined2 *)((int)puVar1 + 0x12) = 0;
    }
    else if (param_2 == 0x10) {
      if (param_1 == 0) {
        *puVar1 = 4;
        iVar8 = 0;
        puVar9 = (undefined2 *)&DAT_1628_0182;
        do {
          *local_e = iVar8;
          local_e[1] = CONCAT11((char)puVar9[1],(char)puVar9[1]);
          uVar4 = (undefined1)((uint)*puVar9 >> 8);
          local_e[2] = CONCAT11(uVar4,uVar4);
          local_e[3] = CONCAT11((char)*puVar9,(char)*puVar9);
          local_e = local_e + 4;
          iVar8 = iVar8 + 1;
          puVar9 = puVar9 + 2;
        } while (puVar9 < (undefined2 *)0x1c2);
      }
      else {
        *(undefined2 *)puVar1 = 0x14;
        iVar8 = 0;
        *(undefined2 *)((int)puVar1 + 2) = 0;
        local_6._2_2_ = -1;
        do {
          *local_e = iVar8;
          local_e[3] = local_6._2_2_;
          local_e[2] = local_6._2_2_;
          local_e[1] = local_6._2_2_;
          local_6._2_2_ = local_6._2_2_ + -0x1111;
          local_e = local_e + 4;
          iVar8 = iVar8 + 1;
        } while (iVar8 < 0x10);
      }
    }
    else {
      local_a = (undefined4 *)CONCAT22(uVar2,puVar1);
      if (param_2 == 0x100) {
        if (param_1 == 0) {
          iVar8 = 0;
          *(undefined2 *)local_a = 8;
          *(undefined2 *)((int)puVar1 + 2) = 0;
          iVar10 = -1;
          do {
            iVar6 = -1;
            do {
              iVar5 = -1;
              do {
                local_10 = iVar8;
                piVar7 = local_e;
                *piVar7 = local_10;
                iVar8 = local_10 + 1;
                piVar7[1] = iVar10;
                piVar7[2] = iVar6;
                piVar7[3] = iVar5;
                local_e = piVar7 + 4;
                iVar5 = iVar5 + -0x3333;
              } while (-1 < iVar5);
              iVar6 = iVar6 + -0x3333;
            } while (-1 < iVar6);
            iVar10 = iVar10 + -0x3333;
          } while (-1 < iVar10);
          iVar8 = -1;
          iVar10 = 0xf;
          do {
            if (iVar10 % 3 != 0) {
              *piVar7 = local_10;
              piVar7[1] = iVar8;
              piVar7[2] = 0;
              piVar7[3] = 0;
              piVar7 = piVar7 + 4;
              local_10 = local_10 + 1;
            }
            iVar10 = iVar10 + -1;
            iVar8 = iVar8 + -0x1111;
          } while (-1 < iVar8);
          iVar10 = 0xf;
          iVar8 = -1;
          do {
            if (iVar10 % 3 != 0) {
              *piVar7 = local_10;
              piVar7[1] = 0;
              piVar7[2] = iVar8;
              piVar7[3] = 0;
              piVar7 = piVar7 + 4;
              local_10 = local_10 + 1;
            }
            iVar10 = iVar10 + -1;
            iVar8 = iVar8 + -0x1111;
          } while (-1 < iVar8);
          iVar10 = 0xf;
          iVar8 = -1;
          do {
            if (iVar10 % 3 != 0) {
              *piVar7 = local_10;
              piVar7[1] = 0;
              piVar7[2] = 0;
              piVar7[3] = iVar8;
              piVar7 = piVar7 + 4;
              local_10 = local_10 + 1;
            }
            iVar10 = iVar10 + -1;
            iVar8 = iVar8 + -0x1111;
          } while (-1 < iVar8);
          iVar8 = 0xf;
          iVar10 = -1;
          do {
            if (iVar8 % 3 != 0) {
              *piVar7 = local_10;
              piVar7[3] = iVar10;
              piVar7[2] = iVar10;
              piVar7[1] = iVar10;
              piVar7 = piVar7 + 4;
              local_10 = local_10 + 1;
            }
            iVar8 = iVar8 + -1;
            iVar10 = iVar10 + -0x1111;
          } while (-1 < iVar10);
          *piVar7 = local_10;
          (piVar7 + 2)[0] = 0;
          (piVar7 + 2)[1] = 0;
          piVar7[1] = 0;
        }
        else {
          iVar10 = 0;
          *(undefined2 *)local_a = 0x28;
          *(undefined2 *)((int)puVar1 + 2) = 0;
          iVar8 = -1;
          do {
            *local_e = iVar10;
            local_e[3] = iVar8;
            local_e[2] = iVar8;
            local_e[1] = iVar8;
            iVar8 = iVar8 + -0x101;
            local_e = local_e + 4;
            iVar10 = iVar10 + 1;
          } while (iVar10 < 0x100);
        }
      }
    }
  }
  return param_3;
}


