Basic structure of a piece of JSON data includes a set of "key":"value" pairs. 

```json
{
  "key": value
}
```

You also can have a collection of JSON pairs that are grouped within brackets which are called JSON objects.

```json
{
  "key": "String",
  "Number": 1,
  "array": [1,2,3],	
  "nested": {
	"literals": true
  }	
}
```

You can use jq to select the objects that you want. 
```json
cat mlb | jq -r '.dates[].games[0]'

// OUTPUT


```
- Notice that we are able to iterate over the first field of the games object rather than iterating over everything in the file. 

Using jq to select based off of a condition vise off of positions: 

```json
cat mlb | jq '.dates[].games[].teams.away | select(.team.name == "Seattle Mariners")'

//OUTPUT//

{
  "team": {
    "id": 136,
    "name": "Seattle Mariners",
    "link": "/api/v1/teams/136"
  },
  "leagueRecord": {
    "wins": 33,
    "losses": 31,
    "ties": 0,
    "pct": ".516"
  },
  "score": 0,
  "splitSquad": false,
  "seriesNumber": 21
}
```

Using a logical operator (OR) to narrow down the results and trying to find the team based on name. 

```json
cat mlb | jq '.dates[].games[] | select(.teams.away.team.name == "Philadelphia Phillies" or .teams.home.team.name == "Philadelphia Phillies")'

//OUTPUT
{                                                       
  "gamePk": 823454,                                     
  "gameGuid": "e9717f5b-6735-43c1-87fb-dbded8b06708",
  "link": "/api/v1.1/game/823454/feed/live",            
  "gameType": "R",                                      
  "season": "2026",                                     
  "gameDate": "2026-06-06T20:05:00Z",                   
  "officialDate": "2026-06-06",
  "status": {                                                    
    "abstractGameState": "Preview",
    "codedGameState": "S",                              
    "detailedState": "Scheduled",
    "statusCode": "S",                                  
    "startTimeTBD": false,                              
    "abstractGameCode": "P"                             
  },                                                    
  "teams": {                                            
    "away": {                                           
      "team": {                                         
        "id": 145,                                      
        "name": "Chicago White Sox",
        "link": "/api/v1/teams/145"
      },                                                
      "leagueRecord": {                                 
        "wins": 33,                                     
        "losses": 30,                                   
        "ties": 0,                                      
        "pct": ".524"                                   
      },                                                
      "splitSquad": false,                              
      "seriesNumber": 21                                
    },                                                  
    "home": {                                           
      "team": {                                         
        "id": 143,                                      
        "name": "Philadelphia Phillies",
        "link": "/api/v1/teams/143"
      },                                                
      "leagueRecord": {                                 
        "wins": 34,                                     
        "losses": 29,                                   
        "ties": 0,                                      
        "pct": ".540"                                   
      },                                                
      "splitSquad": false,                              
      "seriesNumber": 21                                
    }                                                   
  },                                                    
  "venue": {                                            
    "id": 2681,                                         
    "name": "Citizens Bank Park",
    "link": "/api/v1/venues/2681"
  },                                                    
  "content": {                                          
    "link": "/api/v1/game/823454/content"
  },                                                    
  "gameNumber": 1,                                      
  "publicFacing": true,                                 
  "doubleHeader": "N",                                  
  "gamedayType": "P",                                   
  "tiebreaker": "N",                                    
  "calendarEventID": "14-823454-2026-06-06",
  "seasonDisplay": "2026",                              
  "dayNight": "day",                                    
  "scheduledInnings": 9,                                
  "reverseHomeAwayStatus": false,
  "inningBreakLength": 120,                             
  "gamesInSeries": 3,                                   
  "seriesGameNumber": 2,                                
  "seriesDescription": "Regular Season",
  "recordSource": "S",                                  
  "ifNecessary": "N",                                   
  "ifNecessaryDescription": "Normal Game"
}
```

Final query narrowing down the data: 
- This query takes the .dates[].games[] field and we filter based on home/away team, then we are able to grab the .gameDate, away, and home team names and make a new json object of our own with the data that we only need. 
- 

```json
cat mlb | jq '.dates[].games[] | select(.teams.away.team.name == "Philadelphia Phillies" or .teams.home.team.name == "Philadelphia Phillies") | {startTime: .gameDate, homeTeam: .teams.home.team.name, awayTeam: .teams.away.team.name}'

//OUTPUT

{
  "startTime": "2026-06-06T20:05:00Z",
  "homeTeam": "Philadelphia Phillies",
  "awayTeam": "Chicago White Sox"
}


```

Using what we just made, we can instead nix the filtering and display all the games that will be on today: 

```json
cat mlb | jq '.dates[].games[] | select(.teams.away.team.name or .teams.home.team.name) | {startTime: .gameDate, homeTeam: .teams.home.team.name, awayTeam: .teams.away.team.name}'

//OUTPUT

{                                                                                                                                                                                                                                 
  "startTime": "2026-06-06T17:10:00Z",                                                                                                                                                                                            
  "homeTeam": "Detroit Tigers",       
  "awayTeam": "Seattle Mariners"     
}                        
{                                                       
  "startTime": "2026-06-06T18:10:00Z",                                                                                                                                                                                            
  "homeTeam": "Minnesota Twins",                                                                                                                                                                                                  
  "awayTeam": "Kansas City Royals"                                                                               
}                                                                                                                                                                                                                                 
{                                                                                                                                                                                                                                 
  "startTime": "2026-06-06T18:15:00Z",                                                                           
  "homeTeam": "St. Louis Cardinals",                                                                                                                                                                                              
  "awayTeam": "Cincinnati Reds"                                                                                                                                                                                                   
}                             
{                                                       
  "startTime": "2026-06-06T18:20:00Z",                                                                                                                                                                                            
  "homeTeam": "Chicago Cubs",                                                                                                                                                                                                     
  "awayTeam": "San Francisco Giants"
}                                     
{                                    
  "startTime": "2026-06-06T19:07:00Z",
  "homeTeam": "Toronto Blue Jays",                      
  "awayTeam": "Baltimore Orioles"                                                                                                                                                                                                 
}                                                                                                                                                                                                                                 
{        
  "startTime": "2026-06-06T20:05:00Z",
  "homeTeam": "Philadelphia Phillies",
  "awayTeam": "Chicago White Sox"     
}                                
{
  "startTime": "2026-06-06T20:10:00Z",                  
  "homeTeam": "Arizona Diamondbacks",                                                                                                                                                                                             
  "awayTeam": "Washington Nationals"                                                                                                                                                                                              
}                                 
{                                     
  "startTime": "2026-06-06T20:10:00Z",
  "homeTeam": "Houston Astros",       
  "awayTeam": "Athletics"        
}                            
{                                     
  "startTime": "2026-06-06T20:10:00Z",
  "homeTeam": "Atlanta Braves",                                                  
  "awayTeam": "Pittsburgh Pirates"
{
```

Own word explanation:

```
the [] iteration is iterating through all objects within that field. We can specify this by inputting a [0]  
  position which take the first field in the array. next, we have the select() statement which allows us to    
  select a field based on a conditional statement. For example we have a .name field and we want to only pull  
  that field if the name equal to "Phillies" so we could write select(.name == "Phillies") in order to pull    
  the correct data. and finally, I am blanking on the name, however we have {} curly braces which allow us to  
  create a new JSON object and based on our position, we can create new fields and input the data that we      
  want.
```
