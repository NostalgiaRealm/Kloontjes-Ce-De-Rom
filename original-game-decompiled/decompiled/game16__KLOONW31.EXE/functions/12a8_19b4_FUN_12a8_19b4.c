
/* ==== FUN_12a8_19b4 @ 12a8:19b4 ==== 
 * signature: undefined __stdcall16far FUN_12a8_19b4(undefined4 param_1, undefined4 param_2, int * param_3)
 * body: 12a8:19b4-12a8:1a40
 */

void __stdcall16far FUN_12a8_19b4(undefined4 param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  undefined2 uVar2;
  undefined2 unaff_SS;
  undefined4 uVar3;
  long lVar4;
  int *piVar5;
  int *piVar6;
  undefined1 *puVar7;
  undefined1 local_16 [8];
  undefined2 local_e [2];
  undefined2 local_a;
  int local_8;
  int local_6;
  uint local_4;
  
  iVar1 = FUN_1220_0328((undefined2 *)CONCAT22(unaff_SS,&local_a),
                        (undefined2 *)CONCAT22(unaff_SS,local_e),(int)param_3);
  if (iVar1 != 0) {
    GETPARENT();
    GETCLIENTRECT(0x1778,local_16,unaff_SS);
    local_4 = FUN_10e0_008a((int)param_3);
    puVar7 = local_16;
    piVar6 = (int *)CONCAT22(local_4,param_3);
    uVar3 = GETWINDOWLONG();
    iVar1 = (int)((ulong)uVar3 >> 0x10);
    piVar5 = (int *)CONCAT22((int)uVar3,param_3);
    lVar4 = GETWINDOWLONG(0x1778,0xffec);
    FUN_10f8_0906((int *)CONCAT22(unaff_SS,&local_8),(int *)CONCAT22(unaff_SS,&local_6),(int)param_1
                  ,(int)((ulong)param_1 >> 0x10),lVar4,(ulong)piVar5,iVar1,piVar6,(int)puVar7);
    uVar2 = (undefined2)((ulong)param_2 >> 0x10);
    *(int *)((int)param_2 + 0xc) = local_6;
    *(int *)((int)param_2 + 0xe) = local_8;
  }
  return;
}


