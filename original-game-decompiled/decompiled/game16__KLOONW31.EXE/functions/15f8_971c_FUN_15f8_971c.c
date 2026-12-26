
/* ==== FUN_15f8_971c @ 15f8:971c ==== 
 * signature: undefined2 __stdcall16far FUN_15f8_971c(int param_1, undefined4 * param_2)
 * body: 15f8:971c-15f8:976a;15f8:976c-15f8:9771
 */

undefined2 __stdcall16far FUN_15f8_971c(int param_1,undefined4 *param_2)

{
  int iVar1;
  char cVar2;
  undefined3 extraout_var;
  ulong uVar3;
  undefined2 unaff_SS;
  undefined4 local_e;
  undefined4 *local_a;
  uint local_6;
  uint local_4;
  
  local_e = 6;
  local_a = param_2;
  iVar1 = *(int *)(param_1 * 2 + -0x4144);
  cVar2 = FUN_1510_0464((long *)CONCAT22(unaff_SS,&local_6),(undefined4 *)0x0,
                        (undefined4 *)CONCAT22(unaff_SS,&local_e),1,iVar1,iVar1 >> 0xf,param_2);
  uVar3 = CONCAT31(extraout_var,cVar2);
  if (cVar2 == '\0') {
    uVar3 = (ulong)(local_4 | local_6);
    if ((local_4 | local_6) == 0) {
      return 0;
    }
  }
  return (int)CONCAT31((int3)(uVar3 >> 8),1);
}


