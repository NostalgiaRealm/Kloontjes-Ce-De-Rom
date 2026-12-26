
/* ==== FUN_12a8_08a2 @ 12a8:08a2 ==== 
 * signature: int __stdcall16far FUN_12a8_08a2(undefined2 * param_1, undefined2 param_2, uint param_3, char * param_4)
 * body: 12a8:08a2-12a8:08fa;12a8:08fc-12a8:095e;12a8:0960-12a8:09a8;12a8:09aa-12a8:09c9
 */

int __stdcall16far FUN_12a8_08a2(undefined2 *param_1,undefined2 param_2,uint param_3,char *param_4)

{
  uint uVar1;
  int iVar2;
  byte bVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  undefined4 local_a;
  int local_4;
  
  iVar4 = FUN_12a8_0660();
  *param_1 = 0xffd6;
  if (iVar4 == -1) {
    return -1;
  }
  iVar2 = iVar4 * 2;
  *(uint *)(iVar2 + -0xcbc) = param_3 | 0x40;
  iVar5 = FUN_12a8_058c(param_4);
  if (iVar5 != -1) {
    *param_1 = 0xffcf;
    local_4 = -1;
    goto LAB_12a8_099a;
  }
  *param_1 = 0xffd5;
  puVar6 = (undefined4 *)(iVar4 * 4 + -0xdbc);
  local_a = (undefined4 *)CONCAT22(*(undefined2 *)&DAT_1628_1d3c,puVar6);
  local_4 = OPENFILE(unaff_CS,*(undefined2 *)(iVar2 + -0xcbc),*puVar6);
  if (local_4 != -1) goto LAB_12a8_099a;
  uVar1 = *(uint *)((int)*local_a + 2);
  if (uVar1 == 0x21) {
LAB_12a8_0992:
    *param_1 = 0xffcf;
  }
  else {
    if (uVar1 < 0x22) {
      bVar3 = (byte)uVar1;
      if (bVar3 == 5) {
        *param_1 = 0xffca;
        goto LAB_12a8_099a;
      }
      if (bVar3 < 6) {
        if (bVar3 == 3) {
          *param_1 = 0xff88;
          goto LAB_12a8_099a;
        }
        if (bVar3 == 4) {
          *param_1 = 0xffd6;
          goto LAB_12a8_099a;
        }
      }
      else {
        if (bVar3 == 0x13) {
          *param_1 = 0xffd4;
          goto LAB_12a8_099a;
        }
        if (bVar3 == 0x20) goto LAB_12a8_0992;
      }
    }
    *param_1 = 0xffd5;
  }
LAB_12a8_099a:
  if (local_4 == -1) {
    FUN_12a0_0a54(iVar4);
    return -1;
  }
  *(int *)(iVar2 + -0xf3c) = local_4;
  *param_1 = 0;
  return iVar4;
}


