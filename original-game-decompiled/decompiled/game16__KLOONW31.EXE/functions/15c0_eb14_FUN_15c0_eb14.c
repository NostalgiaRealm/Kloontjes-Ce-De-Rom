
/* ==== FUN_15c0_eb14 @ 15c0:eb14 ==== 
 * signature: uint __stdcall16far FUN_15c0_eb14(char * param_1, char param_2, undefined4 param_3)
 * body: 15c0:eb14-15c0:eb34;15c0:eb36-15c0:eb81
 */

uint __stdcall16far FUN_15c0_eb14(char *param_1,char param_2,undefined4 param_3)

{
  int iVar1;
  uint uVar2;
  undefined2 unaff_SS;
  uint *puVar3;
  char local_3;
  
  local_3 = '\x01';
  uVar2 = 0;
  puVar3 = FUN_11d8_0bba(1);
  iVar1 = (int)((ulong)puVar3 >> 0x10);
  if (puVar3 == (uint *)0x0) {
    uVar2 = 0xff94;
  }
  else {
    local_3 = FUN_15c0_e680(0,param_3,(int *)0x0,(int *)puVar3);
    if (local_3 != '\0') {
      uVar2 = FUN_15c0_e826((char *)CONCAT22(unaff_SS,&local_3),param_2,(undefined4 *)(uint *)puVar3
                            ,iVar1);
    }
  }
  if (puVar3 != (uint *)0x0) {
    FUN_11d8_0c5e((long *)(uint *)puVar3,iVar1);
  }
  *param_1 = local_3;
  return uVar2;
}


