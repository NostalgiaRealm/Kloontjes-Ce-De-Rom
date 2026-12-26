
/* ==== FUN_1340_1428 @ 1340:1428 ==== 
 * signature: undefined2 * __stdcall16far FUN_1340_1428(undefined2 * param_1, float param_2)
 * body: 1340:1428-1340:1464
 */

undefined2 * __stdcall16far FUN_1340_1428(undefined2 *param_1,float param_2)

{
  code *pcVar1;
  char *unaff_SS;
  longdouble lVar2;
  undefined2 *puVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  undefined2 uVar6;
  undefined1 *puVar7;
  undefined4 in_stack_0000ffd8;
  char *pcVar8;
  undefined1 local_6 [2];
  undefined2 local_4;
  
  local_6[0] = 0;
  local_4 = 6;
  puVar7 = local_6;
  pcVar8 = (char *)CONCAT22((int)((ulong)in_stack_0000ffd8 >> 0x10),unaff_SS);
  lVar2 = (longdouble)param_2;
  uVar4 = (undefined2)((unkuint10)lVar2 >> 0x20);
  uVar5 = (undefined2)((unkuint10)lVar2 >> 0x30);
  uVar6 = (undefined2)((unkuint10)lVar2 >> 0x40);
  pcVar1 = (code *)swi(0x3d);
  (*pcVar1)((int)((unkuint10)lVar2 >> 0x10));
  FUN_1370_1448((char *)CONCAT22(unaff_SS,&stack0xffda),CONCAT22(uVar5,uVar4),CONCAT22(puVar7,uVar6)
                ,pcVar8);
  puVar3 = FUN_11c8_0100(param_1,&stack0xffda,unaff_SS);
  return puVar3;
}


