
/* ==== FUN_1001d46a @ 1001d46a ==== 
 * signature: int __fastcall FUN_1001d46a(undefined4 param_1, uint param_2)
 * body: 1001d46a-1001d46b
 */

int __fastcall FUN_1001d46a(undefined4 param_1,uint param_2)

{
  uint uVar1;
  code *pcVar2;
  undefined4 in_EAX;
  uint *puVar3;
  undefined1 *unaff_ESI;
  char in_OF;
  undefined8 uVar4;
  
  puVar3 = (uint *)CONCAT31((int3)((uint)in_EAX >> 8),*unaff_ESI);
  pcVar2 = (code *)swi(4);
  if (in_OF == '\x01') {
    uVar4 = (*pcVar2)();
    param_2 = (uint)((ulonglong)uVar4 >> 0x20);
    puVar3 = (uint *)uVar4;
  }
  uVar1 = *puVar3;
  *puVar3 = *puVar3 + param_2;
  return (int)puVar3 + CARRY4(uVar1,param_2) + 0x801001cf;
}


