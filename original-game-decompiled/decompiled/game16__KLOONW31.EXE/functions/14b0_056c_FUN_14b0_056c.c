
/* ==== FUN_14b0_056c @ 14b0:056c ==== 
 * signature: undefined __stdcall16far FUN_14b0_056c(int * param_1, undefined2 param_2, undefined2 * param_3, undefined2 * param_4, undefined2 param_5, long param_6)
 * body: 14b0:056c-14b0:0661
 */

void __stdcall16far
FUN_14b0_056c(int *param_1,undefined2 param_2,undefined2 *param_3,undefined2 *param_4,
             undefined2 param_5,long param_6)

{
  int iVar1;
  undefined2 *puVar2;
  undefined2 uVar3;
  undefined2 local_1e;
  undefined2 local_1c;
  undefined2 local_1a;
  undefined2 local_18;
  undefined2 local_16;
  undefined2 local_14;
  undefined2 local_12;
  undefined2 local_10;
  int local_e;
  int local_c;
  int local_a;
  int local_8;
  
  iVar1 = FUN_1608_6c6e(param_6);
  if (-1 < iVar1) {
    local_e = param_1[1];
    local_a = param_1[3];
    local_c = *param_1;
    local_8 = param_1[2];
    MOVEWINDOW((uint *)&UINT_1628_1608,1,local_8 - local_c,local_a - local_e,local_c,local_e);
    local_16 = param_4[1];
    local_12 = param_4[3];
    local_14 = *param_4;
    local_10 = param_4[2];
    OFFSETRECT(0x1778,-local_c,-local_e,&local_16);
    if (param_3 != (undefined2 *)0x0) {
      uVar3 = (undefined2)((ulong)param_3 >> 0x10);
      puVar2 = (undefined2 *)param_3;
      local_1e = puVar2[1];
      local_1a = puVar2[3];
      local_1c = *param_3;
      local_18 = puVar2[2];
      OFFSETRECT(0x1778,-local_c,-local_e,&local_1e);
    }
    FUN_1008_72da();
  }
  return;
}


