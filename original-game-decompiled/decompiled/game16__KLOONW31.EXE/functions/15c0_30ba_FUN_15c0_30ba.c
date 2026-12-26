
/* ==== FUN_15c0_30ba @ 15c0:30ba ==== 
 * signature: undefined __stdcall16far FUN_15c0_30ba(undefined4 * param_1, undefined2 param_2)
 * body: 15c0:30ba-15c0:312c;15c0:312e-15c0:315e
 */

void __stdcall16far FUN_15c0_30ba(undefined4 *param_1,undefined2 param_2)

{
  int iVar1;
  char cVar2;
  undefined2 uVar3;
  undefined2 unaff_SS;
  undefined1 local_3a [36];
  long local_16;
  long local_12;
  long local_e;
  long local_a;
  undefined2 local_4;
  
  local_4 = *(undefined2 *)((int)param_1 + 0xe);
  cVar2 = FUN_15c0_24e4((undefined4 *)CONCAT22(param_2,param_1),
                        CONCAT22(local_4,*(undefined2 *)(param_1 + 3)),
                        CONCAT13((char)((uint)unaff_SS >> 8),CONCAT12((char)unaff_SS,local_3a)));
  if (cVar2 != '\0') {
    iVar1 = *(int *)0x4660;
    local_4 = *(undefined2 *)0x4662;
    FUN_1020_0f90((long *)CONCAT22(unaff_SS,&local_16),
                  (ulong *)CONCAT22(local_4,(ulong *)(iVar1 + 0x513e)),
                  (ulong *)CONCAT22(local_4,(ulong *)(iVar1 + 0x512e)),CONCAT22(local_4,iVar1),'\0')
    ;
    if ((((local_16 == 0) && (local_12 == 0)) && (local_e == 0)) && (local_a == 0)) {
      uVar3 = 0;
    }
    else {
      uVar3 = 1;
    }
    *(undefined2 *)((int)param_1 + 0x1a) = uVar3;
    *(undefined2 *)(param_1 + 7) = 0;
    FUN_1168_0876((int)local_3a,unaff_SS);
    return;
  }
  *(undefined4 *)((int)param_1 + 0x1a) = 0;
  return;
}


