
/* ==== FUN_1578_0237 @ 1578:0237 ==== 
 * signature: undefined __stdcall16far FUN_1578_0237(undefined2 param_1, undefined2 param_2, undefined2 param_3, undefined4 * param_4)
 * body: 1578:0237-1578:0369
 */

void __stdcall16far
FUN_1578_0237(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined4 *param_4)

{
  int iVar1;
  undefined2 uVar2;
  undefined2 unaff_SS;
  int local_c [2];
  int local_8;
  undefined2 local_6;
  
  if (*(int *)((int)*param_4 + 10) == DAT_1628_0f98) {
    local_6 = SETROP2();
    RECTANGLE(0x1778,*(int *)((int)*param_4 + 6) + 1,*(int *)((int)*param_4 + 8) + 1,
              *(undefined2 *)((int)*param_4 + 2),*(undefined2 *)((int)*param_4 + 4));
    SETROP2();
  }
  else if (*(int *)((int)*param_4 + 10) == DAT_1628_0f9a) {
    FUN_1148_1594((int *)CONCAT22(unaff_SS,&local_8),(int *)CONCAT22(unaff_SS,local_c),
                  CONCAT22(*(undefined2 *)((int)(undefined4 *)param_4 + 2),*(undefined2 *)param_4));
    uVar2 = local_c[1];
    iVar1 = local_c[0];
    STRETCHDIBITS((undefined2 *)&DAT_1628_1148,param_1,param_2,0,iVar1,uVar2,local_8,local_6,
                  *(undefined2 *)(iVar1 + 8),*(undefined2 *)(iVar1 + 4),0,0,
                  *(undefined2 *)(iVar1 + 8),*(undefined2 *)(iVar1 + 4),
                  *(undefined2 *)((int)*param_4 + 2),*(undefined2 *)((int)*param_4 + 4));
  }
  else {
    local_6 = SETROP2();
    PAINTRGN(0x1778,*(undefined2 *)((int)*param_4 + 10));
    SETROP2();
  }
  return;
}


