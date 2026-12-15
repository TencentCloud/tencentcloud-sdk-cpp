/*
 * Copyright (c) 2017-2025 Tencent. All Rights Reserved.
 *
 * Licensed under the Apache License, Version 2.0 (the "License");
 * you may not use this file except in compliance with the License.
 * You may obtain a copy of the License at
 *
 *    http://www.apache.org/licenses/LICENSE-2.0
 *
 * Unless required by applicable law or agreed to in writing, software
 * distributed under the License is distributed on an "AS IS" BASIS,
 * WITHOUT WARRANTIES OR CONDITIONS OF ANY KIND, either express or implied.
 * See the License for the specific language governing permissions and
 * limitations under the License.
 */

#include <tencentcloud/dbbrain/v20210527/model/MongodbProcessResult.h>

using TencentCloud::CoreInternalOutcome;
using namespace TencentCloud::Dbbrain::V20210527::Model;
using namespace std;

MongodbProcessResult::MongodbProcessResult() :
    m_processListHasBeenSet(false)
{
}

CoreInternalOutcome MongodbProcessResult::Deserialize(const rapidjson::Value &value)
{
    string requestId = "";


    if (value.HasMember("ProcessList") && !value["ProcessList"].IsNull())
    {
        if (!value["ProcessList"].IsObject())
        {
            return CoreInternalOutcome(Core::Error("response `MongodbProcessResult.ProcessList` is not object type").SetRequestId(requestId));
        }

        CoreInternalOutcome outcome = m_processList.Deserialize(value["ProcessList"]);
        if (!outcome.IsSuccess())
        {
            outcome.GetError().SetRequestId(requestId);
            return outcome;
        }

        m_processListHasBeenSet = true;
    }


    return CoreInternalOutcome(true);
}

void MongodbProcessResult::ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const
{

    if (m_processListHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ProcessList";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(rapidjson::kObjectType).Move(), allocator);
        m_processList.ToJsonObject(value[key.c_str()], allocator);
    }

}


MongoDBProcessList MongodbProcessResult::GetProcessList() const
{
    return m_processList;
}

void MongodbProcessResult::SetProcessList(const MongoDBProcessList& _processList)
{
    m_processList = _processList;
    m_processListHasBeenSet = true;
}

bool MongodbProcessResult::ProcessListHasBeenSet() const
{
    return m_processListHasBeenSet;
}

