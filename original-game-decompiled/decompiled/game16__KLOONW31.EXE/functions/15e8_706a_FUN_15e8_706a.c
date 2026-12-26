
/* ==== FUN_15e8_706a @ 15e8:706a ==== 
 * signature: uint __stdcall16far FUN_15e8_706a(undefined4 * param_1, undefined * param_2)
 * body: 15e8:706a-15e8:70e6
 */

uint __stdcall16far FUN_15e8_706a(undefined4 *param_1,undefined *param_2)

{
  undefined4 uVar1;
  int *piVar2;
  char cVar3;
  int iVar4;
  uint uVar5;
  undefined2 unaff_SS;
  long local_e;
  long local_a;
  int local_4;
  
  FUN_15e8_984e((byte *)CONCAT22(unaff_SS,&local_e));
  if ((local_e == 8) && (local_a < 0x2b)) {
    cVar3 = (*(code *)param_2)();
    if (cVar3 == '\0') {
      piVar2 = (int *)*(undefined4 *)0xba1c;
      local_4 = ((int *)piVar2)[1];
      iVar4 = *piVar2 + (int)local_a * 10;
      if (*(int *)(iVar4 + 0x14) == 2) {
        uVar1 = *(undefined4 *)(iVar4 + 0x16);
        *param_1 = uVar1;
        return (uint)CONCAT31((int3)((ulong)uVar1 >> 8),1);
      }
    }
  }
  uVar5 = FUN_15e8_98ca((long *)CONCAT22(unaff_SS,&local_e));
  return uVar5 & 0xff00;
}


