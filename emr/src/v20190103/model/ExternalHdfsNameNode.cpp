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

#include <tencentcloud/emr/v20190103/model/ExternalHdfsNameNode.h>

using TencentCloud::CoreInternalOutcome;
using namespace TencentCloud::Emr::V20190103::Model;
using namespace std;

ExternalHdfsNameNode::ExternalHdfsNameNode() :
    m_nameHasBeenSet(false),
    m_rpcAddressHasBeenSet(false),
    m_httpAddressHasBeenSet(false)
{
}

CoreInternalOutcome ExternalHdfsNameNode::Deserialize(const rapidjson::Value &value)
{
    string requestId = "";


    if (value.HasMember("Name") && !value["Name"].IsNull())
    {
        if (!value["Name"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `ExternalHdfsNameNode.Name` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_name = string(value["Name"].GetString());
        m_nameHasBeenSet = true;
    }

    if (value.HasMember("RpcAddress") && !value["RpcAddress"].IsNull())
    {
        if (!value["RpcAddress"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `ExternalHdfsNameNode.RpcAddress` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_rpcAddress = string(value["RpcAddress"].GetString());
        m_rpcAddressHasBeenSet = true;
    }

    if (value.HasMember("HttpAddress") && !value["HttpAddress"].IsNull())
    {
        if (!value["HttpAddress"].IsString())
        {
            return CoreInternalOutcome(Core::Error("response `ExternalHdfsNameNode.HttpAddress` IsString=false incorrectly").SetRequestId(requestId));
        }
        m_httpAddress = string(value["HttpAddress"].GetString());
        m_httpAddressHasBeenSet = true;
    }


    return CoreInternalOutcome(true);
}

void ExternalHdfsNameNode::ToJsonObject(rapidjson::Value &value, rapidjson::Document::AllocatorType& allocator) const
{

    if (m_nameHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "Name";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_name.c_str(), allocator).Move(), allocator);
    }

    if (m_rpcAddressHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "RpcAddress";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_rpcAddress.c_str(), allocator).Move(), allocator);
    }

    if (m_httpAddressHasBeenSet)
    {
        rapidjson::Value iKey(rapidjson::kStringType);
        string key = "HttpAddress";
        iKey.SetString(key.c_str(), allocator);
        value.AddMember(iKey, rapidjson::Value(m_httpAddress.c_str(), allocator).Move(), allocator);
    }

}


string ExternalHdfsNameNode::GetName() const
{
    return m_name;
}

void ExternalHdfsNameNode::SetName(const string& _name)
{
    m_name = _name;
    m_nameHasBeenSet = true;
}

bool ExternalHdfsNameNode::NameHasBeenSet() const
{
    return m_nameHasBeenSet;
}

string ExternalHdfsNameNode::GetRpcAddress() const
{
    return m_rpcAddress;
}

void ExternalHdfsNameNode::SetRpcAddress(const string& _rpcAddress)
{
    m_rpcAddress = _rpcAddress;
    m_rpcAddressHasBeenSet = true;
}

bool ExternalHdfsNameNode::RpcAddressHasBeenSet() const
{
    return m_rpcAddressHasBeenSet;
}

string ExternalHdfsNameNode::GetHttpAddress() const
{
    return m_httpAddress;
}

void ExternalHdfsNameNode::SetHttpAddress(const string& _httpAddress)
{
    m_httpAddress = _httpAddress;
    m_httpAddressHasBeenSet = true;
}

bool ExternalHdfsNameNode::HttpAddressHasBeenSet() const
{
    return m_httpAddressHasBeenSet;
}

