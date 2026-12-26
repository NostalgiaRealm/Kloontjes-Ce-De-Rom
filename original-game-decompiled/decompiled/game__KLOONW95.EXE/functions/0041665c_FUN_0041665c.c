
/* ==== FUN_0041665c @ 0041665c ==== 
 * signature: undefined4 __stdcall FUN_0041665c(short param_1, byte * param_2)
 * body: 0041665c-00416718
 */

undefined4 FUN_0041665c(short param_1,byte *param_2)

{
  bool bVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  size_t sVar4;
  undefined3 extraout_var;
  byte local_11c [264];
  undefined4 local_14;
  undefined2 local_e;
  undefined2 uStack_c;
  short local_a;
  undefined4 local_8;
  
  uVar2 = FUN_004164d5(DAT_0052d490,param_1,param_2,&local_14,&local_e);
  if ((char)uVar2 == '\0') {
    local_8 = FUN_0041622e(param_1,local_e);
    uStack_c = (undefined2)local_8;
    local_a = (short)((uint)local_8 >> 0x10);
    while ((local_a != 0 &&
           (puVar3 = (undefined4 *)FUN_0041701e(local_8), puVar3 != (undefined4 *)0x0))) {
      sVar4 = FUN_00415007(puVar3,1,local_11c,0x106);
      if (sVar4 != 0) {
        FUN_00416597(DAT_0052d490,local_8,local_11c);
        bVar1 = FUN_0046a429(param_2,local_11c);
        if ((short)CONCAT31(extraout_var,bVar1) == 0) {
          return local_8;
        }
      }
      local_8 = FUN_00416288(local_8);
      uStack_c = (undefined2)local_8;
      local_a = (short)((uint)local_8 >> 0x10);
    }
    local_14 = FUN_004161a3(param_1);
  }
  return local_14;
}


