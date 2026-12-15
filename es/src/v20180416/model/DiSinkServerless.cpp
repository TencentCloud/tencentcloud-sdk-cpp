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

#include <tencentcloud/es/v20180416/model/DiSinkServerless.h>

using TencentCloud::CoreInternalOutcome;
using namespace TencentCloud::Es::V20180416::Model;
using namespace std;

DiSinkServerless::DiSinkServerless() :
    m_serverlessIdHasBeenSet(false)
{
}

CoreInternalOutcome DiSinkServerless::Deserialize(const rapidjson::Value &value)
{
    string requestId = "";


    if (value.HasMember("ServerlessId") && !value["ServerlessId"].IsNull())
    {
        if (!value["ServerlessId"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `DiSinkServerless.ServerlessId` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_serverlessId = string(value["ServerlessId"].GetString());
        m_serverlessIdHasBeenSet = true;
    }


    return CoreInternalOutcome(true);
}

void DiSinkServerless::ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const
{

    if (m_serverlessIdHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "ServerlessId";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_serverlessId.c_str(), allocator).Move(), allocator);
    }

}


string DiSinkServerless::GetServerlessId() const
{
    return m_serverlessId;
}

void DiSinkServerless::SetServerlessId(const string& _serverlessId)
{
    m_serverlessId = _serverlessId;
    m_serverlessIdHasBeenSet = true;
}

bool DiSinkServerless::ServerlessIdHasBeenSet() const
{
    return m_serverlessIdHasBeenSet;
}

