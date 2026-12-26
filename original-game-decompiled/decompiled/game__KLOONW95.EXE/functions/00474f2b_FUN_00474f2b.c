
/* ==== FUN_00474f2b @ 00474f2b ==== 
 * signature: uint * __stdcall FUN_00474f2b(short param_1, short param_2, int param_3, undefined4 * param_4, short * param_5, undefined4 * param_6)
 * body: 00474f2b-00474fd1
 */

uint * FUN_00474f2b(short param_1,short param_2,int param_3,undefined4 *param_4,short *param_5,
                   undefined4 *param_6)

{
  short sVar1;
  undefined4 uVar2;
  ushort *puVar3;
  int local_c;
  uint *local_8;
  
  if (param_1 == 6) {
    *param_6 = 1;
    local_8 = (uint *)FUN_00490116(param_5);
  }
  else {
    sVar1 = *param_5;
    *param_6 = 2;
    puVar3 = FUN_00481c52(param_1,(int)sVar1,'\x01');
    if (puVar3 == (ushort *)0x0) {
      local_8 = (uint *)0x0;
    }
    else {
      local_c = *(int *)puVar3;
      local_8 = *(uint **)(puVar3 + 2);
      if ((param_2 == 0x10) && (param_3 == 0)) {
        uVar2 = param_4[1];
        *(undefined4 *)puVar3 = *param_4;
        *(undefined4 *)(puVar3 + 2) = uVar2;
        FUN_004825f0(local_c,local_8);
        local_8 = (uint *)0x0;
      }
      else if (local_c != 1) {
        FUN_004749b6(&local_c);
        puVar3 = FUN_00481c52(param_1,(int)sVar1,'\0');
        *(int *)puVar3 = local_c;
        *(uint **)(puVar3 + 2) = local_8;
      }
    }
  }
  return local_8;
}


