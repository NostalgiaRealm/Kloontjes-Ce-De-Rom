
/* ==== FUN_00499a81 @ 00499a81 ==== 
 * signature: char __stdcall FUN_00499a81(int * param_1, int param_2, undefined2 param_3, int * param_4)
 * body: 00499a81-00499b60
 */

char FUN_00499a81(int *param_1,int param_2,undefined2 param_3,int *param_4)

{
  undefined2 uVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  uint *puVar5;
  char cVar6;
  bool bVar7;
  undefined4 local_8;
  
  cVar6 = '\0';
  uVar3 = FUN_004ac824();
  if ((char)uVar3 == '\0') {
    uVar1 = *(undefined2 *)(DAT_0052d490 + 0x7c8);
    *(undefined2 *)(DAT_0052d490 + 0x7c8) = param_3;
    iVar4 = FUN_0049135c(param_1);
    local_8 = 1;
    *(undefined4 *)(param_2 + 0xc) = 0;
    if (0 < iVar4) {
      do {
        FUN_004825f0(*(int *)(param_2 + 0xc),*(uint **)(param_2 + 0x10));
        puVar5 = FUN_00491390(param_1,local_8);
        if (puVar5 != (uint *)0x0) {
          *(undefined1 *)(DAT_0052d490 + 0x7e4) = 0;
          cVar2 = FUN_00490fa7(puVar5,*(undefined4 *)(param_2 + 8),*(uint *)(param_2 + 0x14),
                               *(undefined4 **)(param_2 + 0x18),(undefined4 *)(param_2 + 0xc),
                               param_4);
          if (cVar2 == '\0') {
            bVar7 = cVar6 != '\0';
            cVar6 = '\0';
            if (bVar7) goto LAB_00499b27;
          }
          else {
LAB_00499b27:
            cVar6 = '\x01';
          }
          FUN_004913fb((int *)puVar5);
          if (*(char *)(DAT_0052d490 + 0x7e4) != '\0') break;
        }
        local_8 = local_8 + 1;
      } while (local_8 <= iVar4);
    }
    *(undefined2 *)(DAT_0052d490 + 0x7c8) = uVar1;
  }
  else {
    *param_4 = -0x7ffbfffe;
    cVar6 = '\x01';
  }
  return cVar6;
}


