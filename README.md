# iCheckFish

class Angler{
-name: string
-age: int
+newFish(caughtFish : CaughtFish) : void
}
class LegalCheck{
+getFishSpecies() : string +checkRegion(region: string) : bool +checkSeason(): bool
+checkLength(length: double): bool +checkWeight(weight : double) : bool
}
class CaughtFish{
-fishSpecies: string
-fishLength : double
-fishWeight : double
-catchDate: string
-catchRegion : string
+getFishDetails() : void
}
class FishLog{
+addFish(CaughtFish ): void
+deleteFish(): void
+fishHistory(): void 
+displayFishHistory
}
class ImageIPRequest{
}
class ImageID{}
class APIRequest{}
class APIResponse{}

/*Regulations class where the region class inherits its regulations. Similarly the fish species, shark species, and crustaceans can inherit their regulations.*/
//general fish class with specific fish classes 
//for the first feature make a dummy api file with just the text or one single "int" that i can read and return.

