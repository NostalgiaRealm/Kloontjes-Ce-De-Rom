
/* ==== FUN_15e8_ccaa @ 15e8:ccaa ==== 
 * signature: int __stdcall16far FUN_15e8_ccaa(int param_1, long param_2, long param_3, int param_4)
 * body: 15e8:ccaa-15e8:ccba;15e8:ccbc-15e8:cd93
 */

int __stdcall16far FUN_15e8_ccaa(int param_1,long param_2,long param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined2 unaff_SS;
  long local_20 [5];
  undefined2 local_c;
  undefined2 uStack_a;
  char local_8;
  char local_7;
  int *local_6;
  
  iVar2 = 0;
  local_8 = param_1 != 1;
  FUN_15e8_bf16((undefined2 *)CONCAT22(unaff_SS,&local_c),(undefined2 *)CONCAT22(unaff_SS,&uStack_a)
                ,param_4);
  local_6 = (int *)*(undefined4 *)0xbcee;
  uVar1 = *(undefined4 *)(int *)local_6;
  local_7 = '\x01' - ((*(byte *)((int)uVar1 + 0x26) & 0x40) == 0);
  if ((((local_8 != '\0') || ((*(byte *)((int)*(undefined4 *)local_6 + 0x26) & 1) != 0)) ||
      (local_7 != '\0')) &&
     (((local_7 == '\0' ||
       (iVar2 = FUN_15e8_c6a2((undefined4 *)(int *)local_6,(int)((ulong)local_6 >> 0x10),param_3,
                              (long *)CONCAT22(unaff_SS,local_20)), iVar2 == 0)) &&
      (iVar2 = FUN_15e8_cba0(local_8,param_2,local_6,param_3), iVar2 == 0)))) {
    iVar2 = FUN_15e8_c99c(*(long *)((int)*(undefined4 *)local_6 + 0x20),
                          (undefined4 *)*(undefined4 *)0xbcea,param_3);
  }
  if (local_7 != '\0') {
    iVar2 = FUN_15e8_c7be((undefined4 *)(int *)local_6,(int)((ulong)local_6 >> 0x10),iVar2,
                          (long *)CONCAT22(unaff_SS,local_20));
  }
  FUN_15e8_bf4e((int)_local_c,(int)((ulong)_local_c >> 0x10));
  return iVar2;
}


