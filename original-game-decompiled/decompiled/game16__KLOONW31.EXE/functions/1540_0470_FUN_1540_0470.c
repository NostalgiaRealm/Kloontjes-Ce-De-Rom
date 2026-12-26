
/* ==== FUN_1540_0470 @ 1540:0470 ==== 
 * signature: undefined __stdcall16far FUN_1540_0470(long * param_1, int param_2)
 * body: 1540:0470-1540:052e
 */

void __stdcall16far FUN_1540_0470(long *param_1,int param_2)

{
  char cVar1;
  int iVar2;
  long *plVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  undefined2 unaff_SS;
  undefined4 local_a;
  undefined4 local_6;
  
  cVar1 = FUN_15f8_bfaa('\0',(int *)CONCAT22(unaff_SS,&param_2));
  plVar3 = (long *)param_1;
  uVar4 = (undefined2)((ulong)param_1 >> 0x10);
  if (cVar1 == '\0') {
    *param_1 = 0;
    plVar3[1] = 0;
    return;
  }
  iVar2 = *(int *)0x4660 + param_2 * 8;
  local_a = *(undefined4 *)(iVar2 + 0x1b48);
  local_6 = *(undefined4 *)(iVar2 + 0x1b4c);
  uVar5 = (undefined2)((ulong)*(undefined4 *)0x4660 >> 0x10);
  iVar2 = (int)*(undefined4 *)0x4660;
  if (*(char *)(iVar2 + 0x5f30) != '\0') {
    FUN_10b0_0a70((int *)CONCAT22(uVar5,(int *)(iVar2 + 0x510e)),(uint *)(iVar2 + 0x5116),uVar5,
                  (uint *)&local_a,unaff_SS);
  }
  *param_1 = (long)(int)(uint)local_a;
  plVar3[1] = (long)local_a._2_2_;
  plVar3[2] = (long)(int)local_6;
  plVar3[3] = (long)local_6._2_2_;
  return;
}


